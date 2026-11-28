/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800390DC
 * Callers:
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x180038634 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180038A50 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18023578C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180235F6C (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  EDGEUI_INDEX edgeIndex; // eax

  edgeIndex = this->_edgeIndex;
  return edgeIndex == EDGEIDX_TOP || edgeIndex == EDGEIDX_CORNERCOUNT;
}
