/*
 * XREFs of ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801D8CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801D94B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DragOver(HWND *this, __int64 a2, struct _POINTL a3, unsigned int *a4)
{
  struct tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (struct tagPOINT)a3;
  ScreenToClient(this[12], &v7);
  CEdgeUiInput::_OnMouseMove((CEdgeUiInput *)(this - 5), v7, 0, 0);
  *a4 = 0;
  return 0LL;
}
