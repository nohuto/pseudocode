/*
 * XREFs of ?HandleStopEvent@@YAJXZ @ 0x180036028
 * Callers:
 *     ?StopCallback@@YAXPEAXE@Z @ 0x180037200 (-StopCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800367B4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall HandleStopEvent(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229AC4, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v4 = ReportSvcStatus(3u, 0, 0);
  if ( v4 < 0 )
  {
    v5 = 356LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( v4 < 0 )
  {
    v5 = 359LL;
    goto LABEL_7;
  }
  v4 = ReportSvcStatus(1u, 0, 0);
  if ( v4 < 0 )
  {
    v5 = 362LL;
    goto LABEL_7;
  }
  if ( g_stopEventWaitHandle )
  {
    UnregisterWaitEx(g_stopEventWaitHandle, 0LL);
    g_stopEventWaitHandle = 0LL;
  }
  if ( g_stopEvent )
  {
    CloseHandle(g_stopEvent);
    g_stopEvent = 0LL;
  }
  return 0LL;
}
