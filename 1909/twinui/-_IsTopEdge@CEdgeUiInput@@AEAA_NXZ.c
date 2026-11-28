/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180054F44
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180029550 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x180054E14 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801F6E38 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801F7678 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 32);
  return v1 == 2 || v1 == 8;
}
