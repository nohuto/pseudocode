/*
 * XREFs of ?QueryInterface@CSoftLandingExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::QueryInterface(
           (CSoftLandingExperienceManager *)(a1 - 56),
           a2,
           a3);
}
