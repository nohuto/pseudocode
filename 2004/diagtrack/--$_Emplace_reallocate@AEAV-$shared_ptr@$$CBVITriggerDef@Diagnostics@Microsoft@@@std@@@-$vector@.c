/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEAV21@@Z @ 0x1801164B4
 * Callers:
 *     ??$emplace_back@AEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@AEAV21@@Z @ 0x1801FF774 (--$emplace_back@AEAV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18008808C (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> &>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  signed __int64 v6; // r12
  __int64 v7; // rax
  char *v8; // r8
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rbx
  char *v13; // rsi
  std::_Ref_count_base *v14; // rcx
  char *v16; // rcx
  unsigned __int64 v17; // rbx
  char *v18; // rsi
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  size_t v23; // rcx
  char *v24; // r15
  unsigned __int64 v25; // r12
  char *v26; // rcx
  __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // [rsp+70h] [rbp+8h]
  unsigned __int64 v30; // [rsp+78h] [rbp+10h]
  __int64 v31; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v19 = v7 + 1;
  v20 = (a1[2] - *a1) >> 4;
  v21 = v20 >> 1;
  if ( v20 > 0xFFFFFFFFFFFFFFFLL - (v20 >> 1) )
  {
    v22 = v7 + 1;
  }
  else
  {
    v22 = v21 + v20;
    if ( v21 + v20 < v19 )
      v22 = v19;
  }
  v30 = v22;
  v23 = 16 * v22;
  v31 = 16 * v22;
  if ( v22 > 0xFFFFFFFFFFFFFFFLL )
    v23 = -1LL;
  v24 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v23);
  v25 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v26 = &v24[v25];
  v18 = &v24[v25 + 16];
  try
  {
    *(_QWORD *)v26 = 0LL;
    *((_QWORD *)v26 + 1) = 0LL;
    v27 = a3[1];
    if ( v27 )
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
  }
  catch ( ... )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      (__int64)v26,
      v29,
      (__int64)&v24[v25 + 16]);
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(16 * v30));
    throw;
  }
  *(_QWORD *)v26 = *a3;
  *((_QWORD *)v26 + 1) = a3[1];
  v28 = a1[1];
  v9 = *a1;
  v8 = v24;
  if ( a2 == v28 )
  {
    while ( v9 != v28 )
    {
      *(_QWORD *)v8 = 0LL;
      *((_QWORD *)v8 + 1) = 0LL;
      *(_QWORD *)v8 = *(_QWORD *)v9;
      *((_QWORD *)v8 + 1) = *((_QWORD *)v9 + 1);
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      v8 += 16;
      v9 += 16;
    }
    v10 = (__int64)v8;
    v11 = (__int64)v8;
  }
  else
  {
    while ( v9 != a2 )
    {
      *(_QWORD *)v8 = 0LL;
      *((_QWORD *)v8 + 1) = 0LL;
      *(_QWORD *)v8 = *(_QWORD *)v9;
      *((_QWORD *)v8 + 1) = *((_QWORD *)v9 + 1);
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      v8 += 16;
      v9 += 16;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
      (__int64)v8,
      (__int64)v8);
    v16 = a1[1];
    if ( a2 != v16 )
    {
      v17 = &a2[-v25] - v24;
      do
      {
        *(_QWORD *)v18 = 0LL;
        *((_QWORD *)v18 + 1) = 0LL;
        *(_QWORD *)v18 = *(_QWORD *)&v18[v17 - 16];
        *((_QWORD *)v18 + 1) = *(_QWORD *)&v18[v17 - 8];
        *(_QWORD *)&v18[v17 - 16] = 0LL;
        *(_QWORD *)&v18[v17 - 8] = 0LL;
        v18 += 16;
      }
      while ( &v18[v17 - 16] != v16 );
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
  *a1 = v24;
  a1[1] = &v24[16 * v19];
  a1[2] = &v24[v31];
  return (unsigned __int64)&(*a1)[v25];
}
