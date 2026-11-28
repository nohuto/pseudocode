/*
 * XREFs of ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A3BA4
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155CB8 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1800A3CC8 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A40A0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A5CC0 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800A9484 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLaunchInTabPreference@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x18015F944 (-SetLaunchInTabPreference@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  int Lpcwstr; // eax
  wil::details::in1diag3 *v7; // rcx
  int v9; // eax
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IShellItem *v12; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v13; // [rsp+58h] [rbp+20h] BYREF

  string[1] = (HSTRING)-2LL;
  CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( (*((_BYTE *)this + 84) & 2) != 0 )
  {
    v9 = CBrokeredLauncher::CLaunchHelper::SetLaunchInTabPreference(this);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x598,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v9,
        (int)string[0]);
      goto LABEL_12;
    }
  }
  string[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
         a2,
         string);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x59C,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v4,
      (int)string[0]);
    goto LABEL_13;
  }
  Lpcwstr = Windows::Internal::String::GetLpcwstr((Windows::Internal::String *)string, (const unsigned __int16 **)&v13);
  v7 = retaddr;
  if ( Lpcwstr >= 0 )
  {
    *((_DWORD *)this + 24) = 0;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    LODWORD(a2) = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(this, a2, v13, &v12);
    if ( (int)a2 >= 0 )
    {
      LODWORD(a2) = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 0, v12, v13);
      if ( (int)a2 >= 0 )
        goto LABEL_6;
    }
    goto LABEL_14;
  }
LABEL_13:
  wil::details::in1diag3::Throw_Hr(
    v7,
    (void *)0x59F,
    (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)(unsigned int)Lpcwstr,
    (int)string[0]);
LABEL_14:
  if ( !*((_DWORD *)this + 24) )
    *((_DWORD *)this + 24) = 6;
LABEL_6:
  CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 0, v13, (int)a2);
  if ( (int)a2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5B0,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)a2,
      (int)string[0]);
    __debugbreak();
    JUMPOUT(0x18010C2C3LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return 0LL;
}
