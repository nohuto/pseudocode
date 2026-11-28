/*
 * XREFs of ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F5BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180011EE0 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 */

HRESULT __fastcall CEdgeUiManager::MouseDwelledCornerOrEdge(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        IEdgeUiMouseInvocation **ppInvoker)
{
  CEdgeUiManager *v3; // rbx
  EDGEUI_INDEX v5; // eax

  *ppInvoker = 0LL;
  v3 = (CEdgeUiManager *)((char *)this - 152);
  v5 = (unsigned int)CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 152), pEdgeInput);
  return CEdgeUiManager::_AcquireMouseInvokerForEdge(v3, v5, ppInvoker);
}
