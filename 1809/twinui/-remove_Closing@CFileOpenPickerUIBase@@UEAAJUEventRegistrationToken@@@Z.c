/*
 * XREFs of ?remove_Closing@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x180309FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIBase::remove_Closing(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 18,
           (struct IUnknown *)a2.value);
}
