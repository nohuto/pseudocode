/*
 * XREFs of ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z @ 0x180459E14
 * Callers:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x18045B220 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

tagPOINT __fastcall CDragVisual::_GetScaledPoint(CDragVisual *this, _DWORD *type, int a3)
{
  HWND__ *hwnd; // rcx
  int left; // esi
  int v8; // r9d
  int v9; // ecx
  int v10; // r8d
  int top; // ebx
  int v12; // eax
  int v13; // r14d
  int v14; // eax
  tagPOINT result; // rax
  Geometry::CRect rcsWindow; // [rsp+20h] [rbp-48h] BYREF

  hwnd = this->_hwnd;
  rcsWindow = 0LL;
  GetWindowRect(hwnd, &rcsWindow);
  left = this->_rcWorkArea.left;
  v8 = rcsWindow.left + (rcsWindow.right - rcsWindow.left) / 2;
  v9 = left;
  v10 = rcsWindow.top + (rcsWindow.bottom - rcsWindow.top) / 2;
  if ( v8 > left )
    v9 = rcsWindow.left + (rcsWindow.right - rcsWindow.left) / 2;
  if ( v9 >= this->_rcWorkArea.right )
  {
    left = this->_rcWorkArea.right;
  }
  else if ( v8 > left )
  {
    left = rcsWindow.left + (rcsWindow.right - rcsWindow.left) / 2;
  }
  top = this->_rcWorkArea.top;
  v12 = top;
  if ( v10 > top )
    v12 = rcsWindow.top + (rcsWindow.bottom - rcsWindow.top) / 2;
  if ( v12 >= this->_rcWorkArea.bottom )
  {
    top = this->_rcWorkArea.bottom;
  }
  else if ( v10 > top )
  {
    top = rcsWindow.top + (rcsWindow.bottom - rcsWindow.top) / 2;
  }
  v13 = 0;
  if ( a3 == 1 )
    v14 = 0;
  else
    v14 = MulDiv(this->_ptsDrag.x - left, this->_scaleFactorThis, this->_scaleFactorTarget);
  *type = left + v14;
  if ( a3 != 1 )
    v13 = MulDiv(this->_ptsDrag.y - top, this->_scaleFactorThis, this->_scaleFactorTarget);
  result = (tagPOINT)type;
  type[1] = v13 + top;
  return result;
}
