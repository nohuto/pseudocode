/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1803E4E10
 * Callers:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x1803E30B0 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1803E3244 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1803E387C (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     OOBE::Health::details::GetRedirectionKeyPath @ 0x1803E468C (OOBE--Health--details--GetRedirectionKeyPath.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        struct OOBE::Health::details::HealthInfoHeader *a2,
        int a3,
        bool *a4,
        WCHAR *lpSubKey,
        const WCHAR *lpValue)
{
  int RedirectionKeyPath; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  OOBE::Health::details::OOBEScenarioEvents *pcbData; // [rsp+60h] [rbp+8h] BYREF

  pcbData = this;
  *a4 = 0;
  *(_BYTE *)lpSubKey = 1;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = OOBE::Health::details::GetRedirectionKeyPath(
                         (__int64)L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    LODWORD(pcbData) = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0LL, a2, (LPDWORD)&pcbData)
      || (unsigned int)pcbData <= 4
      || *(_BYTE *)a2 != 12 )
    {
      *(_DWORD *)a2 = 0;
      *(_BYTE *)a2 = 12;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1049LL,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
    CoTaskMemFree(lpSubKey);
}
