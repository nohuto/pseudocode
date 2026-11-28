/*
 * XREFs of ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x1802008B0
 * Callers:
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x180200A74 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___ @ 0x1801FDF78 (std--call_once__lambda_0e64988457575224279dcb6d61e61bdd___.c)
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x1801FFDE0 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180200D20 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_RunTask(__int64 a1, void *a2, int a3)
{
  void *v4; // rcx
  volatile signed __int32 *v5; // rbx
  void (__fastcall ***v6)(_QWORD, void (__fastcall *)(void *), void *); // rcx
  void **v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = (void **)a1;
  if ( a3 == -1 )
  {
    Concurrency::details::_TaskProcThunk::_Bridge(a2);
  }
  else
  {
    v8 = 0;
    std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___(a1, (__int64)&v8);
    v4 = `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address;
    v5 = (volatile signed __int32 *)*((_QWORD *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address
                                    + 1);
    if ( v5 )
    {
      _InterlockedIncrement(v5 + 2);
      v5 = (volatile signed __int32 *)*((_QWORD *)v4 + 1);
    }
    v6 = *(void (__fastcall ****)(_QWORD, void (__fastcall *)(void *), void *))v4;
    if ( v6 )
    {
      (**v6)(v6, Concurrency::details::_TaskProcThunk::_Bridge, a2);
    }
    else
    {
      v7 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
      Concurrency::details::_DefaultPPLTaskScheduler::schedule(
        (Concurrency::details::_DefaultPPLTaskScheduler *)&v7,
        (void (*)(void *))Concurrency::details::_TaskProcThunk::_Bridge,
        a2);
    }
    if ( v5 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  }
}
