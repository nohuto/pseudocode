/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1804BEEA0
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804BE924 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18024C564 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x1804BFAD0 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1804BFC54 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  int RedirectionKeyPath; // eax
  unsigned int v6; // eax
  __int64 v7; // rdx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&Data,
    168,
    (bool *)&qword_18067D465 + 3,
    (bool *)&qword_18067D465 + 4,
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    BYTE3(qword_18067D465) = 1;
    if ( BYTE4(qword_18067D465) )
    {
      lpSubKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpSubKey,
        0LL);
      RedirectionKeyPath = GetRedirectionKeyPath(
                             L"OOBEHealth",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                             (unsigned __int16 **)&lpSubKey);
      if ( RedirectionKeyPath < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1071LL,
          (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
          (const char *)(unsigned int)RedirectionKeyPath);
LABEL_12:
        BYTE3(qword_18067D465) = 0;
        if ( lpSubKey )
          CoTaskMemFree((LPVOID)lpSubKey);
        return;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      if ( v6 )
      {
        v7 = 1074LL;
      }
      else
      {
        v6 = RegSetValueExW(hKey, L"Health", 0, 3u, &Data, 0xACu);
        if ( !v6 )
          goto LABEL_10;
        v7 = 1077LL;
      }
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        v7,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)v6);
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
}
