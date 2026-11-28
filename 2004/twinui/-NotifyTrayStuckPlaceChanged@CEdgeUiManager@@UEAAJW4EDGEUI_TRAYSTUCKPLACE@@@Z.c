/*
 * XREFs of ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18009E4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18002D430 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyTrayStuckPlaceChanged(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 448) != a2 )
  {
    *(_DWORD *)(a1 + 448) = a2;
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 136, 9u);
  }
  return 0LL;
}
