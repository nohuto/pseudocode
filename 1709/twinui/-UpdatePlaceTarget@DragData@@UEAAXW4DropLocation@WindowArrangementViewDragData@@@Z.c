/*
 * XREFs of ?UpdatePlaceTarget@DragData@@UEAAXW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1800B9610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragData::UpdatePlaceTarget(DragData *this, int location)
{
  this->m_target.rect.right = this->m_target.rect.top;
  this->m_target.rect.top = location;
}
