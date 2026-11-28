/*
 * XREFs of ?RegisterStopCallback@@YAJXZ @ 0x180043D18
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003D50 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180044218 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 RegisterStopCallback(void)
{
  signed int v0; // ebx
  bool v1; // sf
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = (*((__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, void (__fastcall *)(void *, unsigned __int8)))g_svcHostGlobalData
        + 24))(
         &g_stopEventWaitHandle,
         L"diagtrack",
         g_stopEvent,
         StopCallback);
  v1 = v0 < 0;
  if ( v0 > 0 )
    v1 = 1;
  if ( !v1 )
    return 0LL;
  v2 = ReportSvcStatus(1u, v0, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  if ( v0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1B4,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             (const char *)(unsigned int)v0,
             0);
  else
    return 0LL;
}
