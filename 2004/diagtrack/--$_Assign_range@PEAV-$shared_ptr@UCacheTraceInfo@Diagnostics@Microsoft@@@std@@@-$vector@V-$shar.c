/*
 * XREFs of ??$_Assign_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x18021E070
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18021E4D8 (--4-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x180064B34 (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18008808C (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??$_Copy_unchecked@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x18021E254 (--$_Copy_unchecked@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YA.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18021F6D8 (-_Clear_and_reserve_geometric@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Assign_range<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rcx

  v3 = (__int64)a3 - a2;
  v5 = *a1;
  v7 = v3 >> 4;
  v8 = (a1[1] - *a1) >> 4;
  if ( v7 <= v8 )
  {
    v11 = (_QWORD *)(v5 + 16 * v7);
    std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
      a2,
      a3);
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v12,
      (__int64)v11,
      a1[1]);
  }
  else
  {
    if ( v7 > (a1[2] - v5) >> 4 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Clear_and_reserve_geometric(a1, v7);
      v8 = 0LL;
    }
    v10 = (_QWORD *)(a2 + 16 * v8);
    std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
      a2,
      v10);
    v11 = (_QWORD *)a1[1];
    while ( v10 != a3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v11,
        v10);
      v11 += 2;
      v10 += 2;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
      (__int64)v11,
      (__int64)v11);
  }
  a1[1] = (__int64)v11;
}
