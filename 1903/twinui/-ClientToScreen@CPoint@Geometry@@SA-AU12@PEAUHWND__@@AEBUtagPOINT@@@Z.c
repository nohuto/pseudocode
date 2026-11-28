/*
 * XREFs of ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802B21C8
 * Callers:
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802B2500 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CPoint *__fastcall Geometry::CPoint::ClientToScreen(
        Geometry::CPoint *result,
        HWND hwnd,
        const tagPOINT *ptClient)
{
  int x; // eax

  x = ptClient->x;
  result->y = ptClient->y;
  result->x = x;
  MapWindowPoints(hwnd, 0LL, result, 1u);
  return result;
}
