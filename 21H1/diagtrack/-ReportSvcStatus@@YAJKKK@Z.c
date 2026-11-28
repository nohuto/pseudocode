/*
 * XREFs of ?ReportSvcStatus@@YAJKKK@Z @ 0x1801752C0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18006CD60 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1801747F4 (-HandleStopEvent@@YAJXZ.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x180175138 (-RegisterStopCallback@@YAJXZ.c)
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x1801753E0 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?SvcInit@@YAJXZ @ 0x180175D30 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReportSvcStatus(DWORD a1, DWORD a2, DWORD a3)
{
  DWORD v3; // eax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  g_SvcStatus.dwWin32ExitCode = a2;
  g_SvcStatus.dwCurrentState = a1;
  g_SvcStatus.dwWaitHint = a3;
  if ( a1 != 2 )
    v3 = 5061;
  g_SvcStatus.dwControlsAccepted = v3;
  if ( a1 == 4 || a1 == 1 )
    g_SvcStatus.dwCheckPoint = 0;
  else
    g_SvcStatus.dwCheckPoint = dword_18037E6F8++;
  if ( SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x119,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v4);
}
