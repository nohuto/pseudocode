/*
 * XREFs of ?GetOOBECompleteKey@details@CompleteTime@OOBE@@YAJPEAPEAUHKEY__@@@Z @ 0x1400834A4
 * Callers:
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x1400853D8 (OOBE--CompleteTime--SetAsCurrentTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14006ECAC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x140071070 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400853AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall OOBE::CompleteTime::details::GetOOBECompleteKey(PHKEY phkResult, HKEY *a2)
{
  int RedirectionKeyPath; // eax
  unsigned int v4; // ebx
  unsigned __int32 v5; // eax
  unsigned int phkResulta; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCWSTR lpSubKey; // [rsp+40h] [rbp+8h] BYREF

  *phkResult = 0LL;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBECompleteTimestamp",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompleteTimestamp",
                         (unsigned __int16 **)&lpSubKey);
  v4 = RedirectionKeyPath;
  if ( RedirectionKeyPath >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x2001Fu, phkResult);
    if ( v5 )
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x14,
             (unsigned int)"internal\\onecoreuapshell\\inc\\oobecompletetime.h",
             (const char *)v5,
             phkResulta);
    else
      v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13,
      (__int64)"internal\\onecoreuapshell\\inc\\oobecompletetime.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
  return v4;
}
