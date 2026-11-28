/*
 * XREFs of ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801DF670
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801DFE2C (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DragEnter(
        HWND *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  Point = (tagPOINT)a4;
  ScreenToClient(this[12], &Point);
  CEdgeUiInput::_OnMouseMove((CEdgeUiInput *)(this - 5), Point, 0, 0);
  *a5 = 0;
  return 0LL;
}
