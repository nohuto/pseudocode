/*
 * XREFs of ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x1801F3978
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FC82C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x1801F3848 (--0scheduler_ptr@Concurrency@@QEAA@V-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180201060 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1802646FC (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_options::task_options(__int64 a1, pplx::details::_RefCounterBase **a2)
{
  __int64 *ambient_scheduler; // rax
  pplx::details::_RefCounterBase *v5; // rcx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  ambient_scheduler = (__int64 *)pplx::get_ambient_scheduler(&v7);
  Concurrency::scheduler_ptr::scheduler_ptr((__int64 *)a1, ambient_scheduler);
  v5 = *a2;
  if ( *a2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 2, 1u);
  *(_QWORD *)(a1 + 24) = v5;
  *(_WORD *)(a1 + 33) = 1;
  if ( *a2 )
    pplx::details::_RefCounterBase::_Release(*a2);
  *a2 = 0LL;
  return a1;
}
