/*
 * XREFs of ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800271E0
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180013110 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180027BF0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTrayStuckPlace(CEdgeUiManager *this, enum EDGEUI_TRAYSTUCKPLACE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 106);
  return 0LL;
}
