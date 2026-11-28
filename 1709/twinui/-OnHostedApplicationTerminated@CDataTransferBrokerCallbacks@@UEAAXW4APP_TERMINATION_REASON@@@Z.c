/*
 * XREFs of ?OnHostedApplicationTerminated@CDataTransferBrokerCallbacks@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803B9870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnHostedApplicationTerminated(
        CDataTransferBrokerCallbacks *this,
        APP_TERMINATION_REASON terminationReason)
{
  IAgileReference *ptr; // rcx

  if ( terminationReason == ATR_CRASH )
  {
    ptr = this->_newTarget.gpTargetFrameWindow._spAgileReference.ptr_;
    if ( ptr )
      ptr->__vftable[9].AddRef(ptr);
  }
}
