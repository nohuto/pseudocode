/*
 * XREFs of ?remove_UIRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A93D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::remove_UIRequested(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_CachedFileUpdater_UIRequested_Detach);
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 9,
           (struct IUnknown *)a2.value);
}
