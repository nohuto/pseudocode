/*
 * XREFs of ??1?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAA@XZ @ 0x1800CD6C8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@EEAAXXZ @ 0x1800CF6D0 (-_Destroy@-$_Ref_count_obj@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostic.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 a1)
{
  char *i; // rbx
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  char *v6; // rbx
  char *v7; // rsi
  std::_Ref_count_base *v8; // rcx

  for ( i = *(char **)a1; i != *(char **)(a1 + 8); i += 16 )
  {
    v3 = *(_QWORD *)i + 16LL;
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(**(_QWORD **)i + 8LL))(
      *(_QWORD *)i,
      v3,
      0LL,
      0LL,
      *(_QWORD *)i + 16LL);
  }
  v4 = *(std::_Ref_count_base **)(a1 + 128);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = *(std::_Ref_count_base **)(a1 + 112);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  v6 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v7 = *(char **)(a1 + 8);
    if ( v6 != v7 )
    {
      do
      {
        v8 = (std::_Ref_count_base *)*((_QWORD *)v6 + 1);
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
        v6 += 16;
      }
      while ( v6 != v7 );
      v6 = *(char **)a1;
    }
    std::_Deallocate(v6, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 4, 0x10uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
