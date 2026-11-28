/*
 * XREFs of ?get@?$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QEAAPEAVTwinUISwitcherLogging@@P6AXXZ@Z @ 0x180230A2C
 * Callers:
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802304C4 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<TwinUISwitcherLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18055B220;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B220);
    qword_18055B220[0] = &ImmersiveIconsLogging::`vftable';
    qword_18055B238 = (struct _TlgProvider_t *)&`TwinUISwitcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B220, qword_18055B238, v3);
    InitOnceComplete(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 0, qword_18055B220);
  }
  return v6;
}
