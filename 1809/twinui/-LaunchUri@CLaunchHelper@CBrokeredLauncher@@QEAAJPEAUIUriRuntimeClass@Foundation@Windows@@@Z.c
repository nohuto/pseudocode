/*
 * XREFs of ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18013F72C
 * Callers:
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x180137018 (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C (_lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator().c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator() @ 0x1801376B0 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18013C228 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180145334 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180146404 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x180146F98 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x180149A00 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int v4; // eax
  int Lpcwstr; // eax
  int v6; // edi
  const char *v7; // r9
  __int64 result; // rax
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IShellItem *v11; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp+20h] BYREF

  string[1] = (HSTRING)-2LL;
  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
           a2,
           string);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1309LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v4);
    Lpcwstr = Windows::Internal::String::GetLpcwstr(string, (PCWSTR *)&v12);
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1312LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Lpcwstr);
    *((_DWORD *)this + 23) = 0;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v6 = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(this, a2, v12, &v11);
    if ( v6 < 0 || (v6 = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 0, v11, v12), v6 < 0) )
    {
      if ( !*((_DWORD *)this + 23) )
        *((_DWORD *)this + 23) = 6;
    }
    CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 0, v12, v6);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1329LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( string[0] )
      WindowsDeleteString(string[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x533,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v7);
  }
  return result;
}
