/*
 * XREFs of ?remove_Dismissed@CMiracastControllerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180258A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMiracastControllerExperienceManager::remove_Dismissed(
        CMiracastControllerExperienceManager *this,
        EventRegistrationToken token)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_spDismissedEventSource,
           token);
}
