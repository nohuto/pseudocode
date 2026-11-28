/*
 * XREFs of ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1801FD950
 * Callers:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1801FD708 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1801FDF64 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall BadgeWindow::GetRect(BadgeWindow *this, Geometry::CRect *result)
{
  *(_QWORD *)&result->left = 0LL;
  *(_QWORD *)&result->right = 0LL;
  GetWindowRect(this->_hwnd, result);
  return result;
}
