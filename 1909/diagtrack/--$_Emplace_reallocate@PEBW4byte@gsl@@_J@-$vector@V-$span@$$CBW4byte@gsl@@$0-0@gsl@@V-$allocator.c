/*
 * XREFs of ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1800C1BD0
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800C401C (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180050020 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x180050110 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 */

unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        char **a1,
        char *a2,
        __int64 *a3,
        __int64 *a4)
{
  char *v6; // rbx
  signed __int64 v8; // rsi
  __int64 v9; // rax
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // rsi
  char *v15; // r15
  char *v16; // rcx
  char *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 result; // rax
  void *v22; // [rsp+20h] [rbp-38h]
  unsigned __int64 v23; // [rsp+60h] [rbp+8h]
  __int64 v24; // [rsp+68h] [rbp+10h]

  v6 = a2;
  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 4;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v24 = v9 + 1;
  v23 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v9 + 1);
  v10 = 16 * v23;
  if ( v23 > v11 )
    v10 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = (__int64)v12;
  v22 = v12;
  try
  {
    v14 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    v15 = (char *)v12 + v14;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (_QWORD *)((char *)v12 + v14),
      *a3,
      *a4);
    v16 = a1[1];
    v17 = *a1;
    if ( v6 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 - (_QWORD)v17;
        do
        {
          *(_OWORD *)&v17[v18] = *(_OWORD *)v17;
          v17 += 16;
        }
        while ( v17 != v16 );
      }
    }
    else
    {
      if ( v17 != v6 )
      {
        v19 = v13 - (_QWORD)v17;
        do
        {
          *(_OWORD *)&v17[v19] = *(_OWORD *)v17;
          v17 += 16;
        }
        while ( v17 != v6 );
        v16 = a1[1];
      }
      if ( v6 != v16 )
      {
        v20 = v15 + 16 - v6;
        do
        {
          *(_OWORD *)&v6[v20] = *(_OWORD *)v6;
          v6 += 16;
        }
        while ( v6 != v16 );
      }
    }
    std::vector<JsonConstIterator>::_Change_array((__int64)a1, v13, v24, v23);
    result = (unsigned __int64)&(*a1)[v14];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, 16 * v23);
    throw;
  }
  return result;
}
