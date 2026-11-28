/*
 * XREFs of ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801DDE44
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801DD770 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18001B438 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x1801DC12C (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ?EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z @ 0x1801DC8C8 (-EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801DD1F4 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireTouchInvokerForEdge(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  EdgeTelemetry *v8; // rcx
  int v10; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  *a3 = 0LL;
  v4 = a2;
  v11 = 4;
  EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(&v10, &v11);
  if ( EdgeTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(
      v7,
      (void (__cdecl *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiTouchInvoked_(v8, v4);
  }
  return CEdgeUiManager::_AcquireInvokerForComponent(
           a1,
           dword_18050AE60[v4],
           &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           a3);
}
