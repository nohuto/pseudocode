/*
 * XREFs of ?VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UEAAJXZ @ 0x180330180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::VerifyFileUpdateRequestedEventSink(CCachedFileUpdaterUI *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rdi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( this->_evtUIRequested.targets_.ptr_ )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, &this->_evtUIRequested.targetsPointerLock_.SRWLock_);
    ptr = this->_evtUIRequested.targets_.ptr_;
    if ( ptr )
      v3 = ptr->end_ - ptr->begin_;
    else
      v3 = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    return (unsigned int)-2147467259;
  return v1;
}
