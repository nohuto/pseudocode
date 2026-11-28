/*
 * XREFs of ?SetEventSink@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElementEvents@@@Z @ 0x1800C3160
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::SetEventSink(
        CMultitaskingViewElementBase *this,
        IMultitaskingViewElementEvents *pEventSink)
{
  IMultitaskingViewElementEvents *ptr; // rcx

  if ( this->_spEventSink.ptr_ != pEventSink )
  {
    if ( pEventSink )
      pEventSink->AddRef(pEventSink);
    ptr = this->_spEventSink.ptr_;
    this->_spEventSink.ptr_ = pEventSink;
    if ( ptr )
      ptr->Release(ptr);
  }
}
