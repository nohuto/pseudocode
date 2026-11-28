/*
 * XREFs of ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x180165BA4
 * Callers:
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015CDB0 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015D020 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D3D0 (-LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@P.c)
 *     ?LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@34@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D590 (-LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUH.c)
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015DBE0 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015DEE0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$04@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY04$$CBG@Z @ 0x18011F304 (--$-0$04@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY04$$CBG@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UISignInStateManager@Internal@System@Windows@@@?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISignInStateManager@Internal@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180150268 (--$As@UISignInStateManager@Internal@System@Windows@@@-$ComPtr@UIUserManagerStatics@Internal@Syst.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180150CF4 (--$GetActivationFactory@V-$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159C14 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBrokeredLauncher::_ValidateUserAndSetError(Windows::System::IUser *user)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT CallingProcessUserContext; // eax
  __int64 v6; // rax
  Microsoft::WRL::ComPtr<Windows::System::Internal::ISignInStateManager> signInStateManager; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics> userManagerStatics; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 callerUserContext; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 targetUserContext[2]; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  targetUserContext[1] = -2LL;
  if ( !user )
  {
    OriginateErrorWithResourceString(0x80004003, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEDu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x2C6u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147467261);
    __debugbreak();
  }
  userManagerStatics.ptr_ = 0LL;
  v11.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    RuntimeClass_Windows_System_Internal_UserManager,
    0x24u,
    0x23u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics>>(
         v11.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics> >)&userManagerStatics);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x30Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
  v11.hstr_ = 0LL;
  signInStateManager.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics>::As<Windows::System::Internal::ISignInStateManager>(
         &userManagerStatics,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::Internal::ISignInStateManager> >)&signInStateManager);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x311u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v3);
    __debugbreak();
  }
  targetUserContext[0] = 0LL;
  v4 = signInStateManager.ptr_->GetHandleForUser(signInStateManager.ptr_, user, targetUserContext);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x314u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    __debugbreak();
  }
  callerUserContext = 0LL;
  CallingProcessUserContext = UserAwareCallerIdentity::GetCallingProcessUserContext(&callerUserContext);
  if ( CallingProcessUserContext < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x317u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      CallingProcessUserContext);
    __debugbreak();
  }
  if ( targetUserContext[0] != callerUserContext )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const wchar_t (*)[5])L"user");
    RoOriginateError(2147942487LL, *(_QWORD *)(v6 + 24));
    v11.hstr_ = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x31Cu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024809);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&signInStateManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userManagerStatics);
}
