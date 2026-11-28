/*
 * XREFs of ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804BC664
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804BE11C (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x1804BCA30 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1804BCBE0 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1804BD1A0 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x1804BDA28 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

void OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,bool>()
{
  int RedirectionKeyPath; // eax
  __int64 v1; // rcx
  __int64 v2; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  int v4; // [rsp+40h] [rbp-30h] BYREF
  char v5[8]; // [rsp+48h] [rbp-28h] BYREF
  int pvData; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBECompletedForOOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v5[0] = 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v1, (char *)&qword_180679FD1 + 6, v5);
      v4 = HIDWORD(xmmword_18067A020) + 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        v2,
        (char *)&xmmword_18067A020 + 12,
        &v4);
      OOBE::Health::details::OOBEScenarioEvents::Evaluate(v3);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4AC,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
