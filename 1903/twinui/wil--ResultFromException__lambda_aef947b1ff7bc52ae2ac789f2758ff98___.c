/*
 * XREFs of wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x1801122DC
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180113AFC (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180114430 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___(
        CShellExperienceDispatcher::_BufferQueuedEvent::__l11::<lambda_aef947b1ff7bc52ae2ac789f2758ff98> *functor)
{
  wil::srwlock *p_lock; // rbx
  __int64 result; // rax

  p_lock = &functor->__this->_lock;
  AcquireSRWLockExclusive(&p_lock->m_lock);
  try
  {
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
