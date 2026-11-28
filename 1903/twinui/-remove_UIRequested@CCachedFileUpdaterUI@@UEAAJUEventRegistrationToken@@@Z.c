/*
 * XREFs of ?remove_UIRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z @ 0x180330B70
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::remove_UIRequested(
        CCachedFileUpdaterUI *this,
        EventRegistrationToken token,
        const _GUID *a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_CachedFileUpdater_UIRequested_Detach, a3);
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtUIRequested,
           token);
}
