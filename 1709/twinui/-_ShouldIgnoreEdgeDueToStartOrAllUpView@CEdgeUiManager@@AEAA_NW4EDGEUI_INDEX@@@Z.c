/*
 * XREFs of ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180016E9C
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180016B80 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x180233900 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180233FDC (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1802341CC (-_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ.c)
 */

char __fastcall CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(CEdgeUiManager *this, EDGEUI_INDEX index)
{
  char v2; // bl

  v2 = 0;
  if ( index == EDGEIDX_TOP && (CEdgeUiManager::_IsTaskViewVisible(this) || CEdgeUiManager::_IsStartScreenVisible(this)) )
    return 1;
  return v2;
}
