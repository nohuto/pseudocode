/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600
 * Callers:
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::Invoke @ 0x1800485E0 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_2_--Comple_ea_1800485E0.c)
 *     _lambda_db05df5a29740b5184519e1a5d3df975_::operator() @ 0x1801A08C4 (_lambda_db05df5a29740b5184519e1a5d3df975_--operator().c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1801A37A0 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801A39A0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     _lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_ @ 0x180235BD4 (_lambda_6dcfedd9c7da327a6d5054501c7b4035_--__lambda_6dcfedd9c7da327a6d5054501c7b4035_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::_scalar_deleting_destructor_ @ 0x1802360A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___--_scala.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___::_scalar_deleting_destructor_ @ 0x1802361B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___--_scala.c)
 *     ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180237570 (-_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180237874 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 *     ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x1802379AC (-_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z.c)
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x180307D90 (-v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803CE68C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DC9D0 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803ED690 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1803EDC40 (-Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSug.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803EF200 (-OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperienc.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803F0BC0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 *     LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::Invoke @ 0x180449860 (LambdaHelpers--CLambda__lambda_837c3541253671ea9d171df844563b65___--Invoke.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1804499C0 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x18044AEC0 (-v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18044AEE0 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180111664 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(void *h)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(h) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      0x8E6u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    JUMPOUT(0x1800EFD62LL);
  }
}
