/*
 * XREFs of ??$_Emplace_reallocate@VJsonConstIterator@@@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@QEAAPEAVJsonConstIterator@@QEAV2@$$QEAV2@@Z @ 0x1801DCAEC
 * Callers:
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x180153A2C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z @ 0x1801DDE68 (-CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z.c)
 *     ?JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPEA_K@Z @ 0x1801DE48C (-JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPE.c)
 * Callees:
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x18004C694 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800E7018 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 */

unsigned __int64 __fastcall std::vector<JsonConstIterator>::_Emplace_reallocate<JsonConstIterator>(
        _QWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  _OWORD *v4; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  char *v12; // rax
  __int64 v13; // r10
  unsigned __int64 v14; // rdi
  _OWORD *v15; // rdx
  _OWORD *v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 result; // rax
  char *v19; // [rsp+58h] [rbp+10h]

  v4 = a2;
  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v10 = 16 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = (__int64)v12;
  v19 = v12;
  try
  {
    v14 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    *(_OWORD *)&v12[v14] = *a3;
    v15 = (_OWORD *)a1[1];
    v16 = (_OWORD *)*a1;
    if ( v4 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_OWORD *)v12 = *v16;
        v12 += 16;
        ++v16;
      }
    }
    else
    {
      if ( v16 != v4 )
      {
        do
        {
          *(_OWORD *)v12 = *v16;
          v12 += 16;
          ++v16;
        }
        while ( v16 != v4 );
        v15 = (_OWORD *)a1[1];
      }
      if ( v4 != v15 )
      {
        v17 = v13 + v14 + 16 - (_QWORD)v4;
        do
        {
          *(_OWORD *)((char *)v4 + v17) = *v4;
          ++v4;
        }
        while ( v4 != v15 );
      }
    }
    std::vector<JsonConstIterator>::_Change_array((__int64)a1, v13, v8, v9);
    result = v14 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}
