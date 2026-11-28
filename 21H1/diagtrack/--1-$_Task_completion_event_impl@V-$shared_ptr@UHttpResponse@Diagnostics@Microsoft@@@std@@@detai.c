/*
 * XREFs of ??1?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAA@XZ @ 0x180161528
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@EEAAXXZ @ 0x180159E70 (-_Destroy@-$_Ref_count_obj@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostic.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x18004FE5C (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801DAE80 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

void __fastcall Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **i; // rbx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // rcx
  char *v6; // rbx

  for ( i = *(Concurrency::details::_Task_impl_base ***)a1;
        i != *(Concurrency::details::_Task_impl_base ***)(a1 + 8);
        i += 2 )
  {
    Concurrency::details::_Task_impl_base::_Cancel(*i, 1);
  }
  v3 = *(std::_Ref_count_base **)(a1 + 128);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *(std::_Ref_count_base **)(a1 + 112);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  v6 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v5,
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      v6,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
