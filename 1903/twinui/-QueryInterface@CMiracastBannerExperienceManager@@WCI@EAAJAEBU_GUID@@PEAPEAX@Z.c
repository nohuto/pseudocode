/*
 * XREFs of ?QueryInterface@CMiracastBannerExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMiracastBannerExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::QueryInterface(
           (CMiracastBannerExperienceManager *)(a1 - 40),
           a2,
           a3);
}
