/*
 * XREFs of ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x1801F47FC
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F6518 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801F6580 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E6BC (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18000E848 (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801F5934 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(
        EDGEUI_INDEX *<args_0>,
        RAW_INPUT_TYPE *<args_1>)
{
  wil::details::static_lazy<EdgeTelemetry> *v4; // rcx
  EdgeTelemetry *v5; // rcx

  if ( EdgeTelemetry::IsEnabled((unsigned __int8)<args_0>, (unsigned __int64)<args_1>) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(
      v4,
      (void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiInvoked_(v5, *<args_0>, *<args_1>);
  }
}
