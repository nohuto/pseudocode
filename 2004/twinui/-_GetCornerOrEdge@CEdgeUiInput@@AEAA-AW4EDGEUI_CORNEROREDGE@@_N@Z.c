/*
 * XREFs of ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1801D91A8
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180069510 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D92B4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801D94B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_GetCornerOrEdge(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(int *)(a1 + 128);
  result = (unsigned int)dword_1804BC720[v2];
  if ( a2 )
  {
    if ( (_DWORD)v2 == 3 )
    {
      return 4LL;
    }
    else if ( (_DWORD)v2 == 2 )
    {
      return 5LL;
    }
  }
  return result;
}
