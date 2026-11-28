/*
 * XREFs of wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___ @ 0x1800B74E0
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800479C0 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180098F08 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___(
        CShellExperienceDispatcher::_BufferQueuedEvent::__l11::<lambda_92e6ec6c36a45481b6f1da74f243174c> *functor)
{
  wil::srwlock *p_lock; // rbx
  __int64 result; // rax

  try
  {
    p_lock = &functor->__this->_lock;
    AcquireSRWLockExclusive(&p_lock->m_lock);
    std::vector<PendingQueuedEvent>::push_back(&functor->__this->_pendingQueuedEvents, functor->pendingQueuedEvent);
    if ( p_lock )
      ReleaseSRWLockExclusive(&p_lock->m_lock);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
