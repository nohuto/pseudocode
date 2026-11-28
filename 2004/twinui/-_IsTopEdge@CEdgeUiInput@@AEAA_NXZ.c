/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180029950
 * Callers:
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x180029820 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800305A0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D92B4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801D9B6C (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 32);
  return v1 == 2 || v1 == 8;
}
