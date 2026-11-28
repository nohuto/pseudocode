/*
 * XREFs of ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x180248F94
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x180249808 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x180064B34 (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ?_Swap_val@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXAEAV12@@Z @ 0x18008F9BC (-_Swap_val@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180248D90 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1802490A0 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(
        __int64 **a1)
{
  __int64 *v2; // rbx
  char v4; // bp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r14
  char *v8; // rsi
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 137) )
    return 0;
  v11 = 0LL;
  v12 = 0LL;
  v4 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 3));
  if ( !*((_BYTE *)*a1 + 137) )
  {
    *((_BYTE *)*a1 + 137) = 1;
    if ( &v11 != (__int128 *)*a1 )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>::_Swap_val(
        (__int64 *)&v11,
        *a1);
    v4 = 1;
  }
  std::_Mutex_base::unlock((std::_Mutex_base *)(v2 + 3));
  v7 = (*a1)[15];
  v8 = (char *)v11;
  if ( v4 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v11;
          i != *((Concurrency::details::_Task_impl_base ***)&v11 + 1);
          i += 2 )
    {
      v10 = *i;
      if ( v7 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(v10, *a1 + 15);
      }
      else
      {
        LOBYTE(v5) = 1;
        Concurrency::details::_Task_impl_base::_Cancel(v10, v5);
      }
    }
  }
  if ( v8 )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v6,
      (__int64)v8,
      *((__int64 *)&v11 + 1));
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)((v12 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return v4;
}
