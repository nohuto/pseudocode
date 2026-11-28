/*
 * XREFs of ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801F6580
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801F5EB0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E6BC (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x1801F47FC (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ?EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z @ 0x1801F5038 (-EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801F5934 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireTouchInvokerForEdge(
        CEdgeUiManager *this,
        EDGEUI_INDEX edgeIndex,
        IEdgeUiTouchInvocation **ppInvoker)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // rdx
  wil::details::static_lazy<EdgeTelemetry> *v7; // rcx
  wil::details::static_lazy<EdgeTelemetry> *v8; // rcx
  EdgeTelemetry *v9; // rcx
  EDGEUI_INDEX v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = edgeIndex;
  *ppInvoker = 0LL;
  v4 = edgeIndex;
  v12 = 4;
  EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(&v11, (RAW_INPUT_TYPE *)&v12);
  if ( EdgeTelemetry::IsEnabled(v7, v6) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(
      v8,
      (void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiTouchInvoked_(v9, v4);
  }
  return CEdgeUiManager::_AcquireInvokerForComponent(
           this,
           (EDGEUI_COMPONENT)s_rgComponentMapForTouch[v4],
           &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           (void **)ppInvoker);
}
