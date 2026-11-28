/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18001AFC8
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000C800 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18000D610 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 *     _lambda_186c7cb264a1846195a212b0d93d2aa0_::operator() @ 0x18012EE4C (_lambda_186c7cb264a1846195a212b0d93d2aa0_--operator().c)
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x180280C00 (-v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate::Invoke @ 0x1802D1470 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction_____ptr64__--_2_--CompletionD.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18034AE94 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18035720C (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x180369390 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x180369910 (-Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSug.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x18036B380 (-OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperienc.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x18036CE80 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 *     LambdaHelpers::CLambda__lambda_55369e23160aacf7c3508d4593134f04___::Invoke @ 0x1803E4A20 (LambdaHelpers--CLambda__lambda_55369e23160aacf7c3508d4593134f04___--Invoke.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1803E4B80 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x1803E5DF0 (-v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x1803E5E10 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18009A0B8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x86F,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    JUMPOUT(0x18008DA2CLL);
  }
}
