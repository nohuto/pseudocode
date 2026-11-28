/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804BE11C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804BC5A4 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804BC664 (--$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___ @ 0x1804BC98C (Windows--Internal--ComTaskPool--QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1804BD6D0 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x1804BD768 (-FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804BDB34 (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int SystemMetrics; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( byte_18067E364 )
    return;
  v6 = a1;
  byte_18067E364 = 1;
  SystemMetrics = GetSystemMetrics(67);
  ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>((__int64)&v6, &SystemMetrics);
  v2 = v6;
  if ( v6 )
  {
LABEL_9:
    SystemMetrics = v2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___(v1, &SystemMetrics);
    return;
  }
  SystemMetrics = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"LaunchUserOOBE",
    0,
    &SystemMetrics);
  if ( !SystemMetrics )
  {
    v2 = v6;
    goto LABEL_9;
  }
  ShellInfraCriticalFailureProvider::OOBECriticalFailure(v1);
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,bool>();
  v3 = FireOOBEMonitorEvent();
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v3);
  v4 = ExitUserOOBE();
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v4);
}
