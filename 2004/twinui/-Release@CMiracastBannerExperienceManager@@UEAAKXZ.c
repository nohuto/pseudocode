/*
 * XREFs of ?Release@CMiracastBannerExperienceManager@@UEAAKXZ @ 0x1801EC0F0
 * Callers:
 *     ?Release@CMiracastBannerExperienceManager@@W7EAAKXZ @ 0x1800CF760 (-Release@CMiracastBannerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBA@EAAKXZ @ 0x1800CF770 (-Release@CMiracastBannerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ @ 0x1800CF780 (-Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ @ 0x1800CF790 (-Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ @ 0x1800CF7A0 (-Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastBannerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(this);
}
