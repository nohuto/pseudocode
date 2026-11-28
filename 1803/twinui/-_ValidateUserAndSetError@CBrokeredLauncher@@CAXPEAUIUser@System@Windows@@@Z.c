/*
 * XREFs of ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x1800F0604
 * Callers:
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1800E5C00 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1800E5E00 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1800E66B0 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1800E6A40 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UISignInStateManager@Internal@System@Windows@@@?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISignInStateManager@Internal@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180055478 (--$As@UISignInStateManager@Internal@System@Windows@@@-$ComPtr@UIUserManagerStatics@Internal@Syst.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800554B4 (--$GetActivationFactory@V-$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$04@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY04$$CBG@Z @ 0x1800A9390 (--$-0$04@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY04$$CBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1800E2D68 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x1800F05C0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBrokeredLauncher::_ValidateUserAndSetError(struct Windows::System::IUser *a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  unsigned __int64 *v5; // rdx
  int CallingProcessUserContext; // eax
  HSTRING_HEADER *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11[1] = -2LL;
  CBrokeredLauncher::_ValidatePointerAndSetError(a1);
  v9 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.Internal.UserManager",
    0x24u,
    0x23u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics>>(
         v13,
         &v9);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      612LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v2);
  v13 = 0LL;
  v8 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics>::As<Windows::System::Internal::ISignInStateManager>(
         &v9,
         &v8);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      615LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v11[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, struct Windows::System::IUser *, _QWORD *))(*(_QWORD *)v8 + 136LL))(
         v8,
         a1,
         v11);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      618LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v10 = 0LL;
  CallingProcessUserContext = UserAwareCallerIdentity::GetCallingProcessUserContext((UserAwareCallerIdentity *)&v10, v5);
  if ( CallingProcessUserContext < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      621LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessUserContext);
    __debugbreak();
  }
  if ( v11[0] != v10 )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR *)L"user");
    RoOriginateError(2147942487LL, v7[1].Reserved.Reserved1);
    v13 = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      626LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070057LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
