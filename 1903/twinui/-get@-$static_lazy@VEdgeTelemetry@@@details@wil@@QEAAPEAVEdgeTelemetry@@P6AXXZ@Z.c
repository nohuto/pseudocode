/*
 * XREFs of ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E6BC
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000E470 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18000E630 (--$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x1801F47FC (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1801F5110 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801F5934 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801F6580 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1801F9770 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000EAC4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
EdgeTelemetry *__fastcall wil::details::static_lazy<EdgeTelemetry>::get(
        wil::details::static_lazy<EdgeTelemetry> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<EdgeTelemetry>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<EdgeTelemetry> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid) && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<EdgeTelemetry> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7078;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7078);
    stru_1805D7078.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer *)&completer);
  }
  return (EdgeTelemetry *)pVoid;
}
