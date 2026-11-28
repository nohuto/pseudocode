/*
 * XREFs of ??1?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAA@XZ @ 0x1800F45E4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@EEAAXXZ @ 0x1800F6590 (-_Destroy@-$_Ref_count_obj@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostic.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 a1)
{
  _QWORD *i; // rbx
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  std::_Ref_count_base *v8; // rcx

  for ( i = *(_QWORD **)a1; i != *(_QWORD **)(a1 + 8); i += 2 )
  {
    v3 = *i + 16LL;
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*i + 8LL))(
      *i,
      v3,
      0LL,
      0LL,
      *i + 16LL);
  }
  v4 = *(std::_Ref_count_base **)(a1 + 128);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = *(std::_Ref_count_base **)(a1 + 112);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  v6 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v7 = *(_QWORD **)(a1 + 8);
    if ( v6 != v7 )
    {
      do
      {
        v8 = (std::_Ref_count_base *)v6[1];
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
        v6 += 2;
      }
      while ( v6 != v7 );
      v6 = *(_QWORD **)a1;
    }
    std::_Deallocate<16,0>(
      v6,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
