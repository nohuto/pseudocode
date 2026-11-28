/*
 * XREFs of ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180093FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800333F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::WorkAreaChanged(CEdgeUiManager *this, int a2, const struct tagRECT *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 22) && (a2 == 10 || a2 == 7) )
    return CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 112, 4u);
  return result;
}
