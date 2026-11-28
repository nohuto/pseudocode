/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800CC1EC
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800CC230 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$33 @ 0x1800CC3F5 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$33.c)
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x1800CB45C (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  _BYTE v1[32]; // [rsp+28h] [rbp-20h] BYREF
  std::exception_ptr *v2; // [rsp+50h] [rbp+8h]

  if ( !*(_DWORD *)this )
    _InterlockedExchange((volatile __int32 *)this, 1);
  v2 = std::exception_ptr::exception_ptr(
         (std::exception_ptr *)v1,
         (Concurrency::details::_ExceptionHolder *)((char *)this + 8));
  __ExceptionPtrRethrow(v2);
  JUMPOUT(0x1800CC222LL);
}
