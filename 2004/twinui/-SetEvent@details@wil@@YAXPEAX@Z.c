/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009C220
 * Callers:
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::Invoke @ 0x18009C200 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_2_--Comple_ea_18009C200.c)
 *     _lambda_9e74667f9727c455c26be3a629f33b6c_::operator() @ 0x18017DA5C (_lambda_9e74667f9727c455c26be3a629f33b6c_--operator().c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180180A90 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180180C80 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x1802D5A00 (-v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180399A90 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803A8374 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803B9440 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1803B9A40 (-Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSug.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803BB620 (-OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperienc.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803BD070 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 *     LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::Invoke @ 0x180414970 (LambdaHelpers--CLambda__lambda_837c3541253671ea9d171df844563b65___--Invoke.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x180414AD0 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x180416070 (-v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x180416090 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18010FA74 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91C, v2, v3);
    __debugbreak();
  }
}
