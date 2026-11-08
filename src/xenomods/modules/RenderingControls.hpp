#pragma once

#include "UpdatableModule.hpp"
#include "xenomods/engine/ml/Scene.hpp"

namespace xenomods {

	struct RenderingControls : public xenomods::UpdatableModule {
		static int framesNoticed;

		static bool straightenFont;
		static bool skipUIRendering;
		static bool skipParticleRendering;
		static bool skipOverlayRendering;
		static bool skipCloudRendering;
		static bool skipSkyDomeRendering;
		static bool skipFogRendering;
		static bool skipDepthOfFieldRendering;
		static bool skipFoliageRendering;
		static bool enableAutoReduction;
		static bool disableModelFade;
		static bool hideBloom;
		static bool hideTonemapping;

		static float shadowStrength;

		static bool freezeTextureStreaming;

		struct ForcedRenderParameters {
			bool DisableMotionBlur;
			bool DisableColorFilter;

			bool Any() {
				return DisableMotionBlur || DisableColorFilter;
			}
		};
		static ForcedRenderParameters ForcedParameters;

		struct CaptureParameters {
			std::string PathSuffix = "";
			int WaitFrames = -1;
			bool WasMenuOpen = true;
			bool WasUIEnabled = true;
			bool WasBloomEnabled = true;
			bool WasTonemappingEnabled = true;

			// configs
			bool ShouldDisableUI = true;
			bool ShouldDisableBloom = true;

			void Reset() {
				WaitFrames = -1;
				WasMenuOpen = true;
				WasUIEnabled = true;
				WasBloomEnabled = true;
				WasTonemappingEnabled = true;
				PathSuffix = "";
			}
		};
		static CaptureParameters CapParameters;

		static void QueueScreenshot(std::string suffix = "", int wait_frames = 4);

		static void MenuSection();
		static void MenuToggles();
		static void MenuGBuffer();

		void Initialize() override;
		void Update(fw::UpdateInfo* updateInfo) override;
		bool NeedsUpdate() const override {
			return true;
		}
	};

} // namespace xenomods
