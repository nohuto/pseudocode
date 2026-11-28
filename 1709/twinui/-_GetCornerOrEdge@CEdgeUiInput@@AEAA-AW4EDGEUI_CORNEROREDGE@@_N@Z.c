/*
 * XREFs of ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18015E248
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800382A0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18023578C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180235978 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_GetCornerOrEdge(CEdgeUiInput *this, bool fTopBottomOverride)
{
  __int64 edgeIndex; // r8
  __int64 result; // rax

  edgeIndex = this->_edgeIndex;
  result = (unsigned int)s_rgCornerMap[edgeIndex];
  if ( fTopBottomOverride )
  {
    if ( (_DWORD)edgeIndex == 3 )
    {
      return 4LL;
    }
    else if ( (_DWORD)edgeIndex == 2 )
    {
      return 5LL;
    }
  }
  return result;
}
