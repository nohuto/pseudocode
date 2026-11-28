/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800F349C
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F34E8 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$13 @ 0x1800F36AD (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$13.c)
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x1800F2C08 (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  std::exception_ptr *v1; // rcx
  _BYTE v2[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !*(_DWORD *)this )
    _InterlockedExchange((volatile __int32 *)this, 1);
  v1 = std::exception_ptr::exception_ptr(
         (std::exception_ptr *)v2,
         (Concurrency::details::_ExceptionHolder *)((char *)this + 8));
  __ExceptionPtrRethrow(v1);
  JUMPOUT(0x1800F34D2LL);
}
