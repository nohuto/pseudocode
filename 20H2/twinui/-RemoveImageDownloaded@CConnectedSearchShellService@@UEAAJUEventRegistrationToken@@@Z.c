/*
 * XREFs of ?RemoveImageDownloaded@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z @ 0x180192300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::RemoveImageDownloaded(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 73,
           (struct IUnknown *)a2.value);
}
