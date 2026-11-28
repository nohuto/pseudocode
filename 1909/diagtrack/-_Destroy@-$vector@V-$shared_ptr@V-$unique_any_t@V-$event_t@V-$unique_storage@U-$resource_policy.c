/*
 * XREFs of ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x1800567DC
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x180027B8C (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse_________::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______const_&__::_1_::catch$41 @ 0x1800BE603 (_std--vector_std--shared_ptr_Concurrency--details--_Task_impl_std--shared_ptr_Microsoft--Diagnos.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::TransitionDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::TransitionDef_const______::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::TransitionDef____::_1_::catch$44 @ 0x1800F99CD (_std--vector_std--shared_ptr_Microsoft--Diagnostics--TransitionDef_const___std--allocator_std--s.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__const_&__::_1_::catch$34 @ 0x18010607B (_std--vector_std--shared_ptr_Microsoft--Diagnostics--CacheTraceInfo__std--allocator_std--shared_.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::GeneralTraceProfileDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::GeneralTraceProfileDef_const______::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::GeneralTraceProfileDef____::_1_::catch$51 @ 0x18012731A (_std--vector_std--shared_ptr_Microsoft--Diagnostics--GeneralTraceProfileDef_const___std--allocat.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_____::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::ETWTriggerDef_std::default_delete_Microsoft::Diagnostics::ETWTriggerDef______::_1_::catch$44 @ 0x1801BD0B1 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITriggerDef__std--allocator_std--shared_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  std::_Ref_count_base *v5; // rcx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *(std::_Ref_count_base **)(v4 + 8);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
}
