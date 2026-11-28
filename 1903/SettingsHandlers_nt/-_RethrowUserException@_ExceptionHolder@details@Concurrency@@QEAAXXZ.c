/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801448E0
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180144960 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett
  _BYTE v3[32]; // [rsp+28h] [rbp-20h] BYREF

  _m_prefetchw(this);
  v1 = *(_DWORD *)this;
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this, v1, v1);
  }
  while ( v2 != v1 );
  if ( !v1 )
    _InterlockedExchange((volatile __int32 *)this, 1);
  __ExceptionPtrCopy(v3, (char *)this + 8);
  __ExceptionPtrRethrow(v3);
  __ExceptionPtrDestroy(v3);
}
