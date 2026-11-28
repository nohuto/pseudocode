/*
 * XREFs of ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F6518
 * Callers:
 *     ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F5AE0 (-MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F5BA0 (-MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@.c)
 * Callees:
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x1801F47FC (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireMouseInvokerForEdge(
        CEdgeUiManager *this,
        EDGEUI_INDEX edgeIndex,
        IEdgeUiMouseInvocation **ppInvoker)
{
  __int64 v4; // rbx
  EDGEUI_INDEX v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = edgeIndex;
  *ppInvoker = 0LL;
  v4 = edgeIndex;
  v8 = 1;
  EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(&v7, (RAW_INPUT_TYPE *)&v8);
  return CEdgeUiManager::_AcquireInvokerForComponent(
           this,
           (EDGEUI_COMPONENT)s_rgComponentMapForMouse[v4],
           &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
           (void **)ppInvoker);
}
