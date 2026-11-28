/*
 * XREFs of ?PointerCancel@TabletModeInputHandler@@UEAAXXZ @ 0x18022A280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TabletModeInputHandler::PointerCancel(TabletModeInputHandler *this)
{
  this->m_callback.ptr_->OnPointerCancel(this->m_callback.ptr_);
}
