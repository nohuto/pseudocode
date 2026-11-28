/*
 * XREFs of ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1801D6090
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180014B20 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18002D430 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::FullScreenVisibilityChanged(CEdgeUiManager *this, int a2)
{
  char *v2; // rbx

  if ( *((_DWORD *)this + 22) )
  {
    v2 = (char *)this - 120;
    *((_BYTE *)this + 120) = a2 != 0;
    CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 120));
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v2, 0xAu);
  }
  return 0LL;
}
