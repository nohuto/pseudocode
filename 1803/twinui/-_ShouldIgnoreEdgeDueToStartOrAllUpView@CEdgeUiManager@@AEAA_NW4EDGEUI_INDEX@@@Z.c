/*
 * XREFs of ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180094398
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801823C0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180182C58 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180182E44 (-_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ.c)
 */

char __fastcall CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(CEdgeUiManager *a1, int a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 == 2 && (CEdgeUiManager::_IsTaskViewVisible(a1) || CEdgeUiManager::_IsStartScreenVisible(a1)) )
    return 1;
  return v2;
}
