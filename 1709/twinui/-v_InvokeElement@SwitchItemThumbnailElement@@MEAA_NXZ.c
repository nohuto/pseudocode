/*
 * XREFs of ?v_InvokeElement@SwitchItemThumbnailElement@@MEAA_NXZ @ 0x18030ADC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SwitchItemThumbnailElement::v_InvokeElement(SwitchItemThumbnailElement *this)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->m_switchItemController.ptr_;
  if ( ptr )
    ptr->InvokeSwitchItem(ptr, this->m_switchItem.ptr_);
  return 1;
}
