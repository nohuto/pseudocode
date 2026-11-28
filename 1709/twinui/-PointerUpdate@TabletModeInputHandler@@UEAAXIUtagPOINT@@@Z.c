/*
 * XREFs of ?PointerUpdate@TabletModeInputHandler@@UEAAXIUtagPOINT@@@Z @ 0x180433CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeInputHandler::PointerUpdate(TabletModeInputHandler *this, __int64 pointerId, tagPOINT point)
{
  tagPOINT v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = point;
  this->m_callback.ptr_->OnPointerUpdate(this->m_callback.ptr_, pointerId, &v3);
}
