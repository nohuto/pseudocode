/*
 * XREFs of ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z @ 0x69C911D6
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360 (-ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z @ 0x69C9147F (--$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z.c)
 *     ?GetRedirectionKeyPath@@YGJPBG0PAPAG@Z @ 0x69C91D8E (-GetRedirectionKeyPath@@YGJPBG0PAPAG@Z.c)
 */

LPCWSTR OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,bool>()
{
  const unsigned __int16 *v0; // eax
  void *RedirectionKeyPath; // eax
  int v2; // ecx
  LPCWSTR result; // eax
  const unsigned __int16 *v4; // [esp+0h] [ebp-38h]
  unsigned int v5; // [esp+0h] [ebp-38h]
  unsigned __int16 **v6; // [esp+4h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+8h] [ebp-30h]
  void (__stdcall *v9)(LPVOID); // [esp+14h] [ebp-24h] BYREF
  LPCWSTR v10; // [esp+18h] [ebp-20h] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-1Ch] BYREF
  int pvData; // [esp+20h] [ebp-18h] BYREF
  LPCWSTR lpSubKey[4]; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  lpSubKey[0] = 0;
  v14 = 0;
  v0 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(lpSubKey);
  RedirectionKeyPath = (void *)GetRedirectionKeyPath(v0, v4, v6);
  if ( (int)RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey[0], L"AnyoneReadOOBECompleted", 0x20000010u, 0, &pvData, &pcbData);
    if ( !pvData )
      OOBE::Health::details::OOBEScenarioEvents::SetEventValue<17,bool>(v2);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      RedirectionKeyPath,
      v5,
      v7,
      v8);
  }
  v14 = -1;
  result = lpSubKey[0];
  if ( lpSubKey[0] )
  {
    v10 = lpSubKey[0];
    v9 = CoTaskMemFree;
    return (LPCWSTR)wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return result;
}
