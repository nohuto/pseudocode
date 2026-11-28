/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180144960
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180063F58 (-DeleteUserDictionary@@YAJXZ.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801430B0 (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801448E0 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 *     ?wait@event_impl@details@pplx@@QEAAII@Z @ 0x180144FA0 (-wait@event_impl@details@pplx@@QEAAII@Z.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1, unsigned int a2)
{
  Concurrency::details::_ExceptionHolder *v3; // rcx
  __int64 result; // rax

  pplx::details::event_impl::wait((pplx::details::event_impl *)(a1 + 8), a2);
  v3 = *(Concurrency::details::_ExceptionHolder **)(a1 + 24);
  if ( v3 )
  {
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v3);
  }
  else
  {
    result = 2LL;
    if ( *(_DWORD *)(a1 + 16) == 4 )
      return result;
  }
  return 1LL;
}
