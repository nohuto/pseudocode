/*
 * XREFs of ?Release@CReplaceAppointmentOperation@@UEAAKXZ @ 0x180123BD0
 * Callers:
 *     ?Release@CMiracastBannerExperienceManager@@W7EAAKXZ @ 0x1800B4C00 (-Release@CMiracastBannerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CReplaceAppointmentOperation@@WBA@EAAKXZ @ 0x1800B4C10 (-Release@CReplaceAppointmentOperation@@WBA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ @ 0x1800BA590 (-Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ @ 0x1800BA5A0 (-Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ @ 0x1800BA5B0 (-Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReplaceAppointmentOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(this);
}
