/*
 * XREFs of ?UpdateFeedbackTarget@DragData@@UEAAXUtagPOINT@@UtagRECT@@W4PlaceModeFeedbackType@@PEA_N@Z @ 0x180436840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?HitTest@DragData@@UEAA?AUDropTarget@WindowArrangementViewDragData@@AEBUCPoint@Geometry@@@Z @ 0x1804360B0 (-HitTest@DragData@@UEAA-AUDropTarget@WindowArrangementViewDragData@@AEBUCPoint@Geometry@@@Z.c)
 */

void __fastcall DragData::UpdateFeedbackTarget(
        DragData *this,
        tagPOINT point,
        tagRECT *placeVisualRect,
        int type,
        bool *targetChanged)
{
  Geometry::CPoint v9; // [rsp+20h] [rbp-48h] BYREF
  WindowArrangementViewDragData::DropTarget newTarget; // [rsp+28h] [rbp-40h] BYREF

  *targetChanged = 0;
  if ( PtInRect(placeVisualRect, point) )
  {
    v9.y = 5;
  }
  else
  {
    v9 = (Geometry::CPoint)point;
    DragData::HitTest(this, &newTarget, &v9);
    v9.y = newTarget.location;
  }
  v9.x = type;
  if ( type != this->m_target.location || v9.y != this->m_target.rect.left )
  {
    *(Geometry::CPoint *)&this->m_target.location = v9;
    *targetChanged = 1;
  }
}
