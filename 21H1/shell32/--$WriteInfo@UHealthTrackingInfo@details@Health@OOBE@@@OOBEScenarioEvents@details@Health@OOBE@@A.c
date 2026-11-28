/*
 * XREFs of ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x69963CE0
 * Callers:
 *     ??1OOBEScenarioEvents@details@Health@OOBE@@QAE@XZ @ 0x6995E2CF (--1OOBEScenarioEvents@details@Health@OOBE@@QAE@XZ.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAHABH@Z @ 0x69C914CD (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAHABH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z @ 0x69C91519 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x69AAA7DC (-_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?GetRedirectionKeyPath@@YGJPBG0PAPAG@Z @ 0x69C91D8E (-GetRedirectionKeyPath@@YGJPBG0PAPAG@Z.c)
 */

LPCWSTR __stdcall OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
        int a1,
        int a2,
        _BYTE *a3,
        const WCHAR *a4,
        int a5)
{
  LPCWSTR result; // eax
  const unsigned __int16 *v6; // eax
  void *RedirectionKeyPath; // eax
  HKEY *v8; // eax
  void *v9; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  unsigned int v11; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-38h]
  unsigned int v14; // [esp+8h] [ebp-34h]
  void (__stdcall *v15)(LPVOID); // [esp+14h] [ebp-28h] BYREF
  LSTATUS (__stdcall *v16)(HKEY); // [esp+18h] [ebp-24h] BYREF
  LPCWSTR v17; // [esp+1Ch] [ebp-20h] BYREF
  HKEY v18; // [esp+20h] [ebp-1Ch] BYREF
  LPCWSTR lpSubKey; // [esp+24h] [ebp-18h] BYREF
  HKEY hKey[4]; // [esp+28h] [ebp-14h] BYREF
  int v21; // [esp+38h] [ebp-4h]

  result = a4;
  if ( *(_BYTE *)a4 && *a3 )
  {
    lpSubKey = 0;
    v21 = 0;
    v6 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpSubKey);
    RedirectionKeyPath = (void *)GetRedirectionKeyPath(v6, v10, v12);
    if ( (int)RedirectionKeyPath >= 0 )
    {
      hKey[0] = 0;
      LOBYTE(v21) = 1;
      v8 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
      v9 = (void *)RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, v8);
      if ( v9 || (v9 = (void *)RegSetValueExW(hKey[0], L"Health", 0, 3u, &pvData, 0xACu)) != 0 )
        wil::details::in1diag3::_Log_Win32(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
          v9,
          v11,
          v13,
          v14);
      LOBYTE(v21) = 0;
      if ( hKey[0] )
      {
        v18 = hKey[0];
        v16 = RegCloseKey;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        RedirectionKeyPath,
        v11,
        v13,
        v14);
    }
    v21 = -1;
    result = lpSubKey;
    *a3 = 0;
    if ( result )
    {
      v17 = result;
      v15 = CoTaskMemFree;
      return (LPCWSTR)wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v17);
    }
  }
  return result;
}
