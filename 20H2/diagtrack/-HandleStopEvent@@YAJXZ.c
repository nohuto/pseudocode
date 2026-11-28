/*
 * XREFs of ?HandleStopEvent@@YAJXZ @ 0x1801659C4
 * Callers:
 *     ?StopCallback@@YAXPEAXE@Z @ 0x180166C90 (-StopCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F5EF0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800FF5C0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18016504C (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180166450 (-ReportSvcStatus@@YAJKKK@Z.c)
 */

__int64 HandleStopEvent(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180321925);
  v2 = ReportSvcStatus(3u, 0, 0);
  if ( v2 < 0 )
  {
    v3 = 355LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( !std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(v1, v0) )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      360LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)0x46B);
    __debugbreak();
  }
  v2 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( v2 < 0 )
  {
    v3 = 364LL;
    goto LABEL_6;
  }
  v2 = ReportSvcStatus(1u, 0, 0);
  if ( v2 < 0 )
  {
    v3 = 367LL;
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
