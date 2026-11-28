/*
 * XREFs of ??1IFilterNode@Diagnostics@Microsoft@@QEAA@XZ @ 0x180206478
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction_::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction__ScriptNodeType_&__::_1_::dtor$0 @ 0x1802C1076 (_std--_Ref_count_obj_Microsoft--Diagnostics--FilterFunction_--_Ref_count_obj_Microsoft--Diagnost.c)
 *     _Microsoft::Diagnostics::FilterOperator::FilterOperator_::_1_::dtor$0 @ 0x1802C13FD (_Microsoft--Diagnostics--FilterOperator--FilterOperator_--_1_--dtor$0.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x180064B34 (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::~IFilterNode(Microsoft::Diagnostics::IFilterNode *this)
{
  char *v1; // rdi

  v1 = (char *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      (__int64)this,
      *((_QWORD *)this + 2),
      *((_QWORD *)this + 3));
    std::_Deallocate<16,0>(
      v1,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 4) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
