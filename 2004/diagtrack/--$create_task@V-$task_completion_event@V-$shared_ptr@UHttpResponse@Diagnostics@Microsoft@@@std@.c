/*
 * XREFs of ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x18006E194
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180248B90 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180055FC4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18006E25C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??$assign@PEAPEAXX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAXPEAPEAX0@Z @ 0x18006E2A8 (--$assign@PEAPEAXX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAXPEAPEAX0@Z.c)
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x18006E31C (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  std::_Ref_count_base *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-30h] BYREF
  void *v10; // [rsp+30h] [rbp-20h]
  __int128 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+18h]

  v11 = 0LL;
  v12 = 0LL;
  v10 = retaddr;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v11 )
    std::vector<void *>::assign<void * *,void>(a3 + 64, 0LL, 0LL);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v11);
  v9 = 0LL;
  v6 = a2[1];
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = a2[1];
  }
  *(_QWORD *)&v9 = *a2;
  *((_QWORD *)&v9 + 1) = v6;
  Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
    a1,
    &v9,
    a3);
  v7 = (std::_Ref_count_base *)a2[1];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
