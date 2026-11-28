/*
 * XREFs of ?SetInputHandler@CDropFeedback@@UEAAXPEAUIDropFeedbackInputHandler@@@Z @ 0x1804551E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDropFeedback::SetInputHandler(CDropFeedback *this, IDropFeedbackArray *pInputHandler)
{
  IDropFeedbackArray *ptr; // rcx

  if ( this->_spFeedbackArray.ptr_ != pInputHandler )
  {
    if ( pInputHandler )
      pInputHandler->AddRef(pInputHandler);
    ptr = this->_spFeedbackArray.ptr_;
    this->_spFeedbackArray.ptr_ = pInputHandler;
    if ( ptr )
      ptr->Release(ptr);
  }
}
