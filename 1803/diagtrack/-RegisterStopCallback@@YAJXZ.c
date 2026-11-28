/*
 * XREFs of ?RegisterStopCallback@@YAJXZ @ 0x180036448
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180005030 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800367B4 (-ReportSvcStatus@@YAJKKK@Z.c)
 */

__int64 RegisterStopCallback(void)
{
  signed int v0; // edi
  unsigned int v1; // ebx
  bool v2; // sf
  int v3; // eax
  unsigned int v4; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = (*((__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, void (__fastcall *)(void *, unsigned __int8), _QWORD, int))g_svcHostGlobalData
        + 24))(
         &g_stopEventWaitHandle,
         L"diagtrack",
         g_stopEvent,
         StopCallback,
         0LL,
         24);
  v1 = (unsigned __int16)v0 | 0x80070000;
  v2 = v0 < 0;
  if ( v0 > 0 )
    v2 = 1;
  if ( !v2 )
    return 0LL;
  v3 = ReportSvcStatus(1u, v0, 0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( v0 <= 0 )
      return (unsigned int)v0;
    return v1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
