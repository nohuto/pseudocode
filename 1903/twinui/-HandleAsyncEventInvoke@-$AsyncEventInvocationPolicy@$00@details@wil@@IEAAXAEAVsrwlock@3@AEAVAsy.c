/*
 * XREFs of ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsyncEventWorkQueue@23@@Z @ 0x1802CBC44
 * Callers:
 *     _lambda_86410cc5803533906887bb4a9328b548_::_lambda_invoker_cdecl_ @ 0x1802C50A0 (_lambda_86410cc5803533906887bb4a9328b548_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
        wil::details::AsyncEventInvocationPolicy<1> *this,
        wil::srwlock *srwLockWorkQueue,
        wil::details::AsyncEventWorkQueue *workQueue)
{
  char v6; // r14
  wil::details::AsyncEventWorkItemBase *value; // rbx
  wil::details::AsyncEventWorkItemBase *v8; // rax
  wil::details::AsyncEventWorkItemBase *v9; // rcx
  DWORD LastError; // edi

  v6 = 0;
  do
  {
    AcquireSRWLockExclusive(&srwLockWorkQueue->m_lock);
    value = workQueue->m_firstEntry.__ptr_.__value_;
    if ( workQueue->m_firstEntry.__ptr_.__value_ )
    {
      workQueue->m_firstEntry.__ptr_.__value_ = 0LL;
      v8 = value->nextEntry.__ptr_.__value_;
      value->nextEntry.__ptr_.__value_ = 0LL;
      v9 = workQueue->m_firstEntry.__ptr_.__value_;
      workQueue->m_firstEntry.__ptr_.__value_ = v8;
      if ( v9 )
      {
        ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))v9->~wil::details::AsyncEventWorkItemBase)(
          v9,
          1LL);
        v8 = workQueue->m_firstEntry.__ptr_.__value_;
      }
      if ( !v8 )
        workQueue->m_tailNextPointer = &workQueue->m_firstEntry;
      if ( srwLockWorkQueue )
      {
        LastError = GetLastError();
        ReleaseSRWLockExclusive(&srwLockWorkQueue->m_lock);
        SetLastError(LastError);
      }
      value->RaiseEvent(value);
      ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))value->~wil::details::AsyncEventWorkItemBase)(
        value,
        1LL);
    }
    else
    {
      this->m_serializedInvokeWorkerInProgress = 0;
      v6 = 1;
      if ( !srwLockWorkQueue )
        return;
      ReleaseSRWLockExclusive(&srwLockWorkQueue->m_lock);
    }
  }
  while ( !v6 );
}
