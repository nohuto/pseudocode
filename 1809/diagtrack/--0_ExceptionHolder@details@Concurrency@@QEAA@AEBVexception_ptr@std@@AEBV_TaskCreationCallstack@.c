/*
 * XREFs of ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1800F2B7C
 * Callers:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1800F313C (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?_ToExceptionHolder@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@Vexception_ptr@4@AEBV_TaskCreationCallstack@details@2@@Z @ 0x1800F6EAC (-_ToExceptionHolder@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1800F2BDC (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Concurrency::details::_ExceptionHolder *__fastcall Concurrency::details::_ExceptionHolder::_ExceptionHolder(
        Concurrency::details::_ExceptionHolder *this,
        const struct std::exception_ptr *a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  *(_DWORD *)this = 0;
  __ExceptionPtrCopy((char *)this + 8, a2);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_ExceptionHolder *)((char *)this + 24),
    a3);
  return this;
}
