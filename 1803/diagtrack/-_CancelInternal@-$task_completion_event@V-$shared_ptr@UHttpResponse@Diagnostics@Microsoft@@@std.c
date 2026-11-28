/*
 * XREFs of ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1800CF39C
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1800D030C (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800D03DC (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r12
  char *i; // rbx
  __int64 v12; // r10
  _QWORD *j; // rbx
  std::_Ref_count_base *v14; // rcx
  void *v15[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-10h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 137LL) )
    return 0;
  *(_OWORD *)v15 = 0LL;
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
      v15,
      *a1);
    v5 = 1;
    v4 = v16;
  }
  v7 = _Mtx_unlock((_Mtx_t)(v2 + 24));
  if ( v7 )
    std::_Throw_C_error(v7);
  v10 = *(_QWORD *)(*a1 + 120LL);
  if ( v5 )
  {
    for ( i = (char *)v15[0]; i != v15[1]; i += 16 )
    {
      v12 = *(_QWORD *)i;
      if ( v10 )
      {
        LOBYTE(v9) = 1;
      }
      else
      {
        v8 = v12 + 16;
        v9 = 0LL;
      }
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)i + 8LL))(v12, v8, v9);
    }
  }
  if ( v15[0] )
  {
    for ( j = v15[0]; j != v15[1]; j += 2 )
    {
      v14 = (std::_Ref_count_base *)j[1];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
    }
    std::_Deallocate((char *)v15[0], (signed __int64)(v4 - (unsigned __int64)v15[0]) >> 4, 0x10uLL);
  }
  return v5;
}
