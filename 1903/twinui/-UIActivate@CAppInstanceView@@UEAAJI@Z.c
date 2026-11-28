/*
 * XREFs of ?UIActivate@CAppInstanceView@@UEAAJI@Z @ 0x18031CE30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::UIActivate(CAppInstanceView *this, unsigned int uState)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( uState )
  {
    if ( uState - 1 > 2 )
      return (unsigned int)-2147467259;
    else
      this->_wpFileSavePickerEventSink.ptr_->Resolve(this->_wpFileSavePickerEventSink.ptr_, (const _GUID *)1, 0LL);
  }
  else
  {
    this->_wpFileSavePickerEventSink.ptr_->Resolve(this->_wpFileSavePickerEventSink.ptr_, 0LL, 0LL);
  }
  return v2;
}
