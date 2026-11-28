/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x18045B1E4
 * Callers:
 *     ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x180459100 (-SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x18045B220 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x180459AD4 (-_CheckDragStartBounds@CDragVisual@@AEAAXXZ.c)
 */

bool __fastcall CDragVisual::_UpdateThumbnailRect(CDragVisual *this, const Geometry::CRect *rc)
{
  _OWORD *v2; // rdx
  bool v3; // bl
  _OWORD *v4; // r8
  CDragVisual *v5; // r9

  v3 = !Geometry::operator==(rc, &this->_rcThumbnail);
  if ( v3 )
  {
    *v2 = *v4;
    CDragVisual::_CheckDragStartBounds(v5);
  }
  return v3;
}
