/*
 * XREFs of ?SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z @ 0x1804590A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x180459AD4 (-_CheckDragStartBounds@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::SetDragStartPosition(CDragVisual *this, tagPOINT ptsDragStart)
{
  this->_hwnd = (HWND__ *)ptsDragStart;
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&this->_rcMonitorWorkArea.right) )
    CDragVisual::_CheckDragStartBounds((CDragVisual *)((char *)this - 24));
  *(tagPOINT *)&this->_ptsHimetricLast.y = ptsDragStart;
}
