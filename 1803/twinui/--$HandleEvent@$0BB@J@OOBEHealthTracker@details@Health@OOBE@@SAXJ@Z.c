/*
 * XREFs of ??$HandleEvent@$0BB@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1803E296C
 * Callers:
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x1803E5F60 (-v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetEventValue@$0BB@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x1803E300C (--$SetEventValue@$0BB@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 *     OOBE::Health::details::GetRedirectionKeyPath @ 0x1803E468C (OOBE--Health--details--GetRedirectionKeyPath.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,long>(unsigned int a1)
{
  int RedirectionKeyPath; // eax
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int pvData; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+20h] BYREF

  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = OOBE::Health::details::GetRedirectionKeyPath(
                         L"OOBECompletedForOOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
                         &lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
      OOBE::Health::details::OOBEScenarioEvents::SetEventValue<17,long>(v3, a1);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1237LL,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
