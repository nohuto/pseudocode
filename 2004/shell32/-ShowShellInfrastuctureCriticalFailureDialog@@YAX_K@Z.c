/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804E6608
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A10C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804E4A88 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804E4B00 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___ @ 0x1804E4DF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1804E5C50 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x1804E5CF8 (-FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804E5FBC (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int SystemMetrics; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !byte_1806DBDA8 )
  {
    byte_1806DBDA8 = 1;
    v8 = a1;
    SystemMetrics = GetSystemMetrics(67);
    ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>(&v8, &SystemMetrics);
    if ( a1
      || (SystemMetrics = 0,
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            0,
            &SystemMetrics),
          !SystemMetrics) )
    {
      SystemMetrics = a1;
      Windows::Internal::ComTaskPool::QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___(v2, &SystemMetrics);
    }
    else
    {
      ShellInfraCriticalFailureProvider::OOBECriticalFailure(v2);
      OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,bool>();
      v4 = FireOOBEMonitorEvent(v3);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          149LL,
          (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v4);
      v5 = ExitUserOOBE();
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          150LL,
          (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v5);
    }
  }
}
