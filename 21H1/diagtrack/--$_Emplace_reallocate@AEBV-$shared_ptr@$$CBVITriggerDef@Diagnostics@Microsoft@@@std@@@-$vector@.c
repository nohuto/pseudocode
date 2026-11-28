/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180119480
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180093E08 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180098C9C (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18012D0D8 (--$_Uninitialized_move@PEAV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@PEAV12@V-$.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> const &>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rcx
  char *v14; // rsi
  unsigned __int64 v15; // r14
  char *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rdx
  _QWORD *v19; // r9
  char *v20; // rcx
  __int64 v22; // r10
  __int64 v23; // rcx
  __int64 v24; // [rsp+70h] [rbp+8h]
  unsigned __int64 v25; // [rsp+78h] [rbp+10h]

  v6 = (__int64)a2 - *a1;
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
  v25 = v11;
  v12 = 16 * v11;
  v13 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    v13 = -1LL;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = &v14[v15];
  *(_QWORD *)v16 = 0LL;
  *((_QWORD *)v16 + 1) = 0LL;
  v17 = a3[1];
  if ( v17 )
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  *(_QWORD *)v16 = *a3;
  *((_QWORD *)v16 + 1) = a3[1];
  v18 = (_QWORD *)a1[1];
  v19 = (_QWORD *)*a1;
  if ( a2 == v18 )
  {
    v20 = v14;
    while ( v19 != v18 )
    {
      *(_QWORD *)v20 = 0LL;
      *((_QWORD *)v20 + 1) = 0LL;
      *(_QWORD *)v20 = *v19;
      *((_QWORD *)v20 + 1) = v19[1];
      *v19 = 0LL;
      v19[1] = 0LL;
      v20 += 16;
      v19 += 2;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
      (__int64)v20,
      (__int64)v20);
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>(
        *a1,
        a2,
        v14);
      v24 = (__int64)v14;
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>(
        a2,
        a1[1],
        v22);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
        v23,
        v24,
        (__int64)&v14[v15 + 16]);
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(16 * v25));
      throw;
    }
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[16 * v8];
  a1[2] = (__int64)&v14[v12];
  return v15 + *a1;
}
