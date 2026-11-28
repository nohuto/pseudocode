/*
 * XREFs of ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180182960
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __fastcall CEdgeUiManager::WorkAreaChanged(CEdgeUiManager *this, int a2, const struct tagRECT *a3)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 22) && (a2 == 10 || a2 == 7) )
    return CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 112, 4u);
  return result;
}
