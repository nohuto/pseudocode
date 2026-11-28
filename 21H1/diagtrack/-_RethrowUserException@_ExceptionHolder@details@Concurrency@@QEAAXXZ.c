/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801DA900
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800BA7BC (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$9 @ 0x1802AF2FD (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$9.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  _BYTE v1[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_DWORD *)this )
    _InterlockedExchange((volatile __int32 *)this, 1);
  __ExceptionPtrCopy(v1, (char *)this + 8);
  __ExceptionPtrRethrow(v1);
  __debugbreak();
  JUMPOUT(0x1801DA943LL);
}
