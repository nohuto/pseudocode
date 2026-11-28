/*
 * XREFs of ?QueueEventInvocationWorkItem@?$EventInvocationContext@$00@details@wil@@UEAAX$$QEAV?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@@Z @ 0x1802CE0B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EventInvocationContext<1>::QueueEventInvocationWorkItem(
        wil::details::EventInvocationContext<1> *this,
        wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > *workItem)
{
  wil::srwlock *p_m_workQueueLock; // rsi
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > *m_tailNextPointer; // r8
  wil::details::AsyncEventWorkItemBase *value; // rax
  wil::details::AsyncEventWorkItemBase *v7; // rcx

  p_m_workQueueLock = &this->m_workQueueLock;
  AcquireSRWLockExclusive(&this->m_workQueueLock.m_lock);
  m_tailNextPointer = this->m_asyncEventWorkQueue.m_tailNextPointer;
  value = workItem->__ptr_.__value_;
  workItem->__ptr_.__value_ = 0LL;
  v7 = m_tailNextPointer->__ptr_.__value_;
  m_tailNextPointer->__ptr_.__value_ = value;
  if ( v7 )
    ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))v7->~wil::details::AsyncEventWorkItemBase)(
      v7,
      1LL);
  this->m_asyncEventWorkQueue.m_tailNextPointer = &this->m_asyncEventWorkQueue.m_tailNextPointer->__ptr_.__value_->nextEntry;
  if ( !this->m_serializedInvokeWorkerInProgress )
  {
    SubmitThreadpoolWork(this->m_threadpoolAsyncEventWork.m_ptr);
    this->m_serializedInvokeWorkerInProgress = 1;
  }
  if ( p_m_workQueueLock )
    ReleaseSRWLockExclusive(&p_m_workQueueLock->m_lock);
}
