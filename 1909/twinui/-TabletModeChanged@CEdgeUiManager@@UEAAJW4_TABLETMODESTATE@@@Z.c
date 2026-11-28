/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801F48B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180026A10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1801F5114 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::TabletModeChanged(__int64 a1)
{
  __int64 v1; // rbx

  if ( *(_DWORD *)(a1 + 56) )
  {
    v1 = a1 - 160;
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)(a1 - 160));
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 3u);
  }
  return 0LL;
}
