/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800D8D24
 * Callers:
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D7964 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004C0CC (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  signed __int64 v6; // r12
  __int64 v7; // r14
  _QWORD *v8; // r8
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rbx
  char *v13; // rsi
  std::_Ref_count_base *v14; // rcx
  char *v16; // rcx
  unsigned __int64 v17; // rbx
  _QWORD *v18; // rsi
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  size_t v23; // rcx
  _QWORD *v24; // r15
  unsigned __int64 v25; // r12
  _QWORD *v26; // rcx
  char *v27; // rdx
  __int64 v28; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v19 = v7 + 1;
  v20 = (a1[2] - *a1) >> 4;
  v21 = v20 >> 1;
  if ( v20 > 0xFFFFFFFFFFFFFFFLL - (v20 >> 1) )
  {
    v22 = v19;
  }
  else
  {
    v22 = v21 + v20;
    if ( v21 + v20 < v19 )
      v22 = v19;
  }
  v23 = 16 * v22;
  v28 = 2 * v22;
  if ( v22 > 0xFFFFFFFFFFFFFFFLL )
    v23 = -1LL;
  v24 = std::_Allocate<16,std::_Default_allocate_traits,0>(v23);
  v25 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v26 = (_QWORD *)((char *)v24 + v25);
  v18 = (_QWORD *)((char *)v24 + v25 + 16);
  *v26 = 0LL;
  v26[1] = 0LL;
  *v26 = *a3;
  v26[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v27 = a1[1];
  v9 = *a1;
  v8 = v24;
  if ( a2 == v27 )
  {
    while ( v9 != v27 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      *v8 = *(_QWORD *)v9;
      v8[1] = *((_QWORD *)v9 + 1);
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      v8 += 2;
      v9 += 16;
    }
    v10 = (__int64)v8;
    v11 = (__int64)v8;
  }
  else
  {
    while ( v9 != a2 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      *v8 = *(_QWORD *)v9;
      v8[1] = *((_QWORD *)v9 + 1);
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      v8 += 2;
      v9 += 16;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
      (__int64)v8,
      (__int64)v8);
    v16 = a1[1];
    if ( a2 != v16 )
    {
      v17 = &a2[-v25] - (char *)v24;
      do
      {
        *v18 = 0LL;
        v18[1] = 0LL;
        *v18 = *(_QWORD *)((char *)v18 + v17 - 16);
        v18[1] = *(_QWORD *)((char *)v18 + v17 - 8);
        *(_QWORD *)((char *)v18 + v17 - 16) = 0LL;
        *(_QWORD *)((char *)v18 + v17 - 8) = 0LL;
        v18 += 2;
      }
      while ( (char *)v18 + v17 - 16 != v16 );
    }
    v10 = (__int64)v18;
    v11 = (__int64)v18;
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(v11, v10);
  v12 = *a1;
  if ( *a1 )
  {
    v13 = a1[1];
    if ( v12 != v13 )
    {
      do
      {
        v14 = (std::_Ref_count_base *)*((_QWORD *)v12 + 1);
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        v12 += 16;
      }
      while ( v12 != v13 );
      v12 = *a1;
    }
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)((a1[2] - v12) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  *a1 = (char *)v24;
  a1[1] = (char *)&v24[2 * v19];
  a1[2] = (char *)&v24[v28];
  return (unsigned __int64)&(*a1)[v25];
}
