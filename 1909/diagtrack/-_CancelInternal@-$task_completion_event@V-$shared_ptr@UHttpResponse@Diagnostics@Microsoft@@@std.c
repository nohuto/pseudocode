/*
 * XREFs of ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1802000C0
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x180200FA8 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x18020107C (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(
        _QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  char v5; // r15
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r12
  __int64 *i; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 j; // rbx
  std::_Ref_count_base *v14; // rcx
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-10h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 137LL) )
    return 0;
  v15 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0;
  v6 = _Mtx_lock((_Mtx_t)(v2 + 24));
  if ( v6 )
    std::_Throw_C_error(v6);
  if ( !*(_BYTE *)(*a1 + 137LL) )
  {
    *(_BYTE *)(*a1 + 137LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::swap(
      &v15,
      *a1);
    v5 = 1;
    v4 = v16;
  }
  v7 = _Mtx_unlock((_Mtx_t)(v2 + 24));
  if ( v7 )
    std::_Throw_C_error(v7);
  v9 = *(_QWORD *)(*a1 + 120LL);
  if ( v5 )
  {
    for ( i = (__int64 *)v15; i != *((__int64 **)&v15 + 1); i += 2 )
    {
      v11 = *i;
      if ( v9 )
      {
        v12 = *a1 + 120LL;
        LOBYTE(v8) = 1;
      }
      else
      {
        v12 = v11 + 16;
        v8 = 0LL;
      }
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*i + 8LL))(v11, v12, v8);
    }
  }
  if ( (_QWORD)v15 )
  {
    for ( j = v15; j != *((_QWORD *)&v15 + 1); j += 16LL )
    {
      v14 = *(std::_Ref_count_base **)(j + 8);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
    }
    std::_Deallocate<16,0>((void *)v15, (v4 - v15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v5;
}
