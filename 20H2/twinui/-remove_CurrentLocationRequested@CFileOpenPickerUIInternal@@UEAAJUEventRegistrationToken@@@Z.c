/*
 * XREFs of ?remove_CurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJUEventRegistrationToken@@@Z @ 0x1802F8EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIInternal::remove_CurrentLocationRequested(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 29,
           (struct IUnknown *)a2.value);
}
