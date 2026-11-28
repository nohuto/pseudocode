/*
 * XREFs of ?remove_FileNameChanged@CFileSavePickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x18032DB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUIBase::remove_FileNameChanged(
        CFileSavePickerUIBase *this,
        EventRegistrationToken token)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtFileNameChanged,
           token);
}
