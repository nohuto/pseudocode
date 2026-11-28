/*
 * XREFs of ?add_Dismissed@CDevicePickerExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18020CB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::add_Dismissed(
        CDevicePickerExperienceManager *this,
        IImmersiveMonitor *handler,
        EventRegistrationToken *token)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( token )
  {
    if ( handler )
    {
      token->value = 0LL;
      return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
               (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_spDismissedEventSource,
               handler,
               handler->GetIdentity,
               token);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xDEu,
        "shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
        -2147024809);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDDu,
      "shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
