/*
 * XREFs of ?remove_Dismissed@CSplashScreenEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x18030D8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenEvents::remove_Dismissed(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 8,
           (struct IUnknown *)a2.value);
}
