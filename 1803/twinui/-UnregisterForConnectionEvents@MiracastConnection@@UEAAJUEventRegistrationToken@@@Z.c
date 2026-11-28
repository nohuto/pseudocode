/*
 * XREFs of ?UnregisterForConnectionEvents@MiracastConnection@@UEAAJUEventRegistrationToken@@@Z @ 0x180313F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiracastConnection::UnregisterForConnectionEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 20,
           (struct IUnknown *)a2.value);
}
