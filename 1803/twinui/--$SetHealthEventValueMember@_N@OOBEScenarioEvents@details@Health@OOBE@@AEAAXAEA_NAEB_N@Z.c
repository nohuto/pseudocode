/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1803E3244
 * Callers:
 *     ??$HandleEvent@$0BA@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1803E2874 (--$HandleEvent@$0BA@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0N@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1803E2A40 (--$HandleEvent@$0N@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BB@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x1803E300C (--$SetEventValue@$0BB@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180065BF0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     OOBE::Health::details::GetRedirectionKeyPath @ 0x1803E468C (OOBE--Health--details--GetRedirectionKeyPath.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1803E4E10 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  int RedirectionKeyPath; // eax
  unsigned __int32 v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = (HKEY)a1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180555990,
    164,
    &dword_180555A58,
    &dword_180555A58 + 1,
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    dword_180555A58 = 1;
    if ( *(&dword_180555A58 + 1) )
    {
      lpSubKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpSubKey,
        0LL);
      RedirectionKeyPath = OOBE::Health::details::GetRedirectionKeyPath(
                             L"OOBEHealth",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                             &lpSubKey);
      if ( RedirectionKeyPath < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1072LL,
          (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
          (const char *)(unsigned int)RedirectionKeyPath);
LABEL_12:
        dword_180555A58 = 0;
        if ( lpSubKey )
          CoTaskMemFree((LPVOID)lpSubKey);
        return;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      v7 = retaddr;
      if ( v6 )
      {
        v8 = 1075LL;
      }
      else
      {
        v6 = RegSetValueExW(hKey, L"Health", 0, 3u, &byte_180555990, 0xA8u);
        v7 = retaddr;
        if ( !v6 )
          goto LABEL_10;
        v8 = 1078LL;
      }
      wil::details::in1diag3::_Log_Win32(
        v7,
        v8,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)v6);
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
}
