/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800D8F50
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x1800250F8 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004C0CC (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18011FD78 (--$_Uninitialized_move@PEAV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@PEAV12@V-$.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  signed __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rcx
  char *v14; // r14
  unsigned __int64 v15; // r15
  char *v16; // rcx
  char *v17; // rdx
  char *v18; // r9
  char *v19; // rcx
  char *v20; // rdi
  char *v21; // r12
  std::_Ref_count_base *v22; // rcx
  __int64 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // [rsp+70h] [rbp+8h]
  unsigned __int64 v27; // [rsp+78h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v8;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v27 = v11;
  v12 = 16 * v11;
  v13 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    v13 = -1LL;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = &v14[v15];
  *(_QWORD *)v16 = 0LL;
  *((_QWORD *)v16 + 1) = 0LL;
  *(_QWORD *)v16 = *a3;
  *((_QWORD *)v16 + 1) = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v19 = v14;
    while ( v18 != v17 )
    {
      *(_QWORD *)v19 = 0LL;
      *((_QWORD *)v19 + 1) = 0LL;
      *(_QWORD *)v19 = *(_QWORD *)v18;
      *((_QWORD *)v19 + 1) = *((_QWORD *)v18 + 1);
      *(_QWORD *)v18 = 0LL;
      *((_QWORD *)v18 + 1) = 0LL;
      v19 += 16;
      v18 += 16;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
      (__int64)v19,
      (__int64)v19);
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>(
        *a1,
        a2,
        v14);
      v26 = (__int64)v14;
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>(
        a2,
        a1[1],
        v24);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
        v25,
        v26,
        (__int64)&v14[v15 + 16]);
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(16 * v27));
      throw;
    }
  }
  v20 = *a1;
  if ( *a1 )
  {
    v21 = a1[1];
    if ( v20 != v21 )
    {
      do
      {
        v22 = (std::_Ref_count_base *)*((_QWORD *)v20 + 1);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        v20 += 16;
      }
      while ( v20 != v21 );
      v20 = *a1;
    }
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)((a1[2] - v20) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  *a1 = v14;
  a1[1] = &v14[16 * v8];
  a1[2] = &v14[v12];
  return (unsigned __int64)&(*a1)[v15];
}
