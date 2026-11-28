/*
 * XREFs of ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x180431D74
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007E1F8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180161D9C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C5A54 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(HWND__ *hwnd)
{
  HWND Ancestor; // rdi
  unsigned int v2; // esi
  Windows::Internal::Shell::Popups::IPopupClientStatics *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClient> popupClient; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> popupClientStatics; // [rsp+28h] [rbp-48h] BYREF
  Windows::Internal::Shell::Popups::ClientIdentifier host; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v8; // [rsp+40h] [rbp-30h] BYREF

  Ancestor = 0LL;
  v2 = (unsigned int)hwnd;
  popupClientStatics.ptr_ = 0LL;
  v8.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    RuntimeClass_Windows_Internal_Shell_Popups_PopupClient,
    0x2Au,
    0x29u);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
              v8.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> >)&popupClientStatics) >= 0 )
  {
    ptr = popupClientStatics.ptr_;
    popupClient.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupClient);
    if ( ptr->GetForWindowId(ptr, v2, &popupClient.ptr_) >= 0
      && popupClient.ptr_->get_TopLevelHost(popupClient.ptr_, &host) >= 0 )
    {
      if ( host.windowId )
        Ancestor = GetAncestor((HWND)host.windowId, 2u);
      LOBYTE(Ancestor) = GetForegroundWindow() == Ancestor;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupClient);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupClientStatics);
  return (_BYTE)Ancestor == 0 ? 0x80070005 : 0;
}
