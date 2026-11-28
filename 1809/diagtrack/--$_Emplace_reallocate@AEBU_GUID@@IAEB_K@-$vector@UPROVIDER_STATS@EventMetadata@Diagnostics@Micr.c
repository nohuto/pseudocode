/*
 * XREFs of ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1801ECBE8
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801EDD48 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x180158644 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_reallocate<_GUID const &,unsigned int,unsigned __int64 const &>(
        _QWORD *a1,
        _OWORD *a2,
        _OWORD *a3,
        int *a4,
        __int64 *a5)
{
  _OWORD *v7; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  size_t v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r10
  unsigned __int64 v18; // r14
  __int64 v19; // rdx
  int v20; // ecx
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 result; // rax
  void *v27; // [rsp+68h] [rbp+10h]

  v7 = a2;
  v9 = (unsigned __int64)a2 - *a1;
  v10 = (__int64)(a1[1] - *a1) >> 5;
  if ( v10 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v11 = v10 + 1;
  v12 = (__int64)(a1[2] - *a1) >> 5;
  v13 = v12 >> 1;
  if ( v12 <= 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) )
  {
    v14 = v13 + v12;
    if ( v13 + v12 < v11 )
      v14 = v10 + 1;
  }
  else
  {
    v14 = v10 + 1;
  }
  v15 = 32 * v14;
  if ( v14 > 0x7FFFFFFFFFFFFFFLL )
    v15 = -1LL;
  v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(v15);
  v17 = (__int64)v16;
  v27 = v16;
  try
  {
    v18 = v9 & 0xFFFFFFFFFFFFFFE0uLL;
    v19 = *a5;
    v20 = *a4;
    *(_OWORD *)((char *)v16 + v18) = *a3;
    *(_DWORD *)((char *)v16 + v18 + 16) = v20;
    *(_QWORD *)((char *)v16 + v18 + 24) = v19;
    v21 = (_OWORD *)a1[1];
    v22 = (_OWORD *)*a1;
    if ( v7 == v21 )
    {
      if ( v22 != v21 )
      {
        v23 = v17 - (_QWORD)v22;
        do
        {
          *(_OWORD *)((char *)v22 + v23) = *v22;
          *(_OWORD *)((char *)v22 + v23 + 16) = v22[1];
          v22 += 2;
        }
        while ( v22 != v21 );
      }
    }
    else
    {
      if ( v22 != v7 )
      {
        v24 = v17 - (_QWORD)v22;
        do
        {
          *(_OWORD *)((char *)v22 + v24) = *v22;
          *(_OWORD *)((char *)v22 + v24 + 16) = v22[1];
          v22 += 2;
        }
        while ( v22 != v7 );
        v21 = (_OWORD *)a1[1];
      }
      if ( v7 != v21 )
      {
        v25 = v17 + v18 + 32 - (_QWORD)v7;
        do
        {
          *(_OWORD *)((char *)v7 + v25) = *v7;
          *(_OWORD *)((char *)v7 + v25 + 16) = v7[1];
          v7 += 2;
        }
        while ( v7 != v21 );
      }
    }
    std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array((__int64)a1, v17, v11, v14);
    result = v18 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)(32 * v14));
    throw;
  }
  return result;
}
