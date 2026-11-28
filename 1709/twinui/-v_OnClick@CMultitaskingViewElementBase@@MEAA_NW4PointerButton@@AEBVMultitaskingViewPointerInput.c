/*
 * XREFs of ?v_OnClick@CMultitaskingViewElementBase@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FC520
 * Callers:
 *     ?v_OnClick@CMultitaskingViewFrameElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FFFE0 (-v_OnClick@CMultitaskingViewFrameElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInpu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::v_OnClick(
        CMultitaskingViewElementBase *this,
        unsigned int button,
        const MultitaskingViewPointerInputArgs *__formal)
{
  __int64 v3; // r8
  IMultitaskingViewElementEvents *ptr; // rcx

  v3 = button;
  ptr = this->_spEventSink.ptr_;
  if ( !ptr )
    return 0;
  ptr->OnClick(ptr, this, (PointerButton)v3);
  return 1;
}
