/*
 * XREFs of ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1801F45A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180026A10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::ModeChanged(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 92) )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 104, 3u);
  return 0LL;
}
