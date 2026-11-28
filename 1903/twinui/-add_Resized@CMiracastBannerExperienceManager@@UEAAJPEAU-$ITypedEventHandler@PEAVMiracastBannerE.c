/*
 * XREFs of ?add_Resized@CMiracastBannerExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18020AEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::add_Resized(
        CMiracastBannerExperienceManager *this,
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
               (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_spResizedEventSource,
               handler,
               handler->GetIdentity,
               token);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x173u,
        "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        -2147024809);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x172u,
      "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
