/*
 * XREFs of ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x180459AD4
 * Callers:
 *     ?SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z @ 0x1804590A0 (-SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x18045B1E4 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CDragVisual::_CheckDragStartBounds(CDragVisual *this)
{
  tagRECT v1; // xmm0
  HWND__ *hwnd; // rcx
  int x; // r8d
  int right; // edx
  int v6; // eax
  tagRECT rcThumbnail; // [rsp+20h] [rbp-28h] BYREF

  v1 = (tagRECT)this->_rcThumbnail;
  hwnd = this->_hwnd;
  rcThumbnail = v1;
  MapWindowPoints(hwnd, 0LL, (LPPOINT)&rcThumbnail, 2u);
  x = this->_ptsDragStart.x;
  right = rcThumbnail.right;
  v6 = rcThumbnail.right;
  if ( x < rcThumbnail.right )
    v6 = this->_ptsDragStart.x;
  if ( v6 <= rcThumbnail.left )
  {
    right = rcThumbnail.left;
  }
  else if ( x < rcThumbnail.right )
  {
    right = this->_ptsDragStart.x;
  }
  this->_ptsDragStart.x = right;
}
