/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800109B0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180011F10 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate::Invoke @ 0x180067B10 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction_____ptr64__--_2_--CompletionD.c)
 *     _lambda_11714732e7b3eb91baccd0dd75cb33af_::operator() @ 0x1801E7E50 (_lambda_11714732e7b3eb91baccd0dd75cb33af_--operator().c)
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x18033D550 (-v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803F8B94 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180404B48 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x180415420 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1804159E0 (-Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSug.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1804172E0 (-OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperienc.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x180418BB0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1804A0020 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x1804A07B0 (-v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180163418 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(void *h)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(h) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, 0x86Eu, "internal\\sdk\\inc\\wil\\Resource.h");
    JUMPOUT(0x18013EC42LL);
  }
}
