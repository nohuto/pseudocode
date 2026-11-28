/*
 * XREFs of ?ResetFeedbackTarget@DragData@@UEAAXXZ @ 0x1800B9630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragData::ResetFeedbackTarget(DragData *this)
{
  *(_QWORD *)&this->m_target.location = 0xFFFFFFFF00000000uLL;
}
