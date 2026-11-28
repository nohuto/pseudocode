/*
 * XREFs of ?HandleStopEvent@@YAJXZ @ 0x180042F4C
 * Callers:
 *     ?StopCallback@@YAXPEAXE@Z @ 0x1800445D0 (-StopCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800405B8 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004294C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800439C4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 HandleStopEvent(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // ebx
  __int64 v4; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v0, &unk_1802AA785, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = ReportSvcStatus(3u, 0, 0);
  if ( v3 < 0 )
  {
    v4 = 355LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>((__int64)&g_serviceControlHandlerMutex) )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x168,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)0x46B);
    __debugbreak();
  }
  v3 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( v3 < 0 )
  {
    v4 = 364LL;
    goto LABEL_6;
  }
  v3 = ReportSvcStatus(1u, 0, 0);
  if ( v3 < 0 )
  {
    v4 = 367LL;
    goto LABEL_6;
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
