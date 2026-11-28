/*
 * XREFs of ??$_Emplace_reallocate@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregateField@Diagnostics@Microsoft@@QEAU234@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1800EE8E0
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED0A4 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x180150B34 (--$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@-$vector@UAgg.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::AggregateField>::_Emplace_reallocate<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
        __int64 a1,
        char *a2,
        char *a3,
        __m128i *a4)
{
  char *v5; // rbx
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // r12
  size_t v14; // rcx
  char *v15; // rax
  char *v16; // r14
  unsigned __int64 v17; // r15
  __m128i v18; // xmm1
  char *v19; // rcx
  char *v20; // rax
  char *v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v24; // [rsp+60h] [rbp+8h]
  char *v25; // [rsp+68h] [rbp+10h]

  v5 = a2;
  v7 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  if ( v8 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v24 = v12;
  v13 = 32 * v12;
  v14 = 32 * v12;
  if ( v12 > 0x7FFFFFFFFFFFFFFLL )
    v14 = -1LL;
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
  v16 = v15;
  v25 = v15;
  try
  {
    v17 = v7 & 0xFFFFFFFFFFFFFFE0uLL;
    v18 = *a4;
    v15[v17] = *a3;
    *(__m128i *)&v15[v17 + 8] = v18;
    *(_DWORD *)&v15[v17 + 24] = *(_DWORD *)(*(_QWORD *)v18.m128i_i64[0]
                                          + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v18, 8))
                                          + 8);
    v19 = *(char **)(a1 + 8);
    v20 = *(char **)a1;
    v21 = v16;
    if ( v5 == v19 )
    {
      while ( v20 != v19 )
      {
        *(_OWORD *)v21 = *(_OWORD *)v20;
        *((_OWORD *)v21 + 1) = *((_OWORD *)v20 + 1);
        v21 += 32;
        v20 += 32;
      }
    }
    else
    {
      if ( v20 != v5 )
      {
        do
        {
          *(_OWORD *)v21 = *(_OWORD *)v20;
          *((_OWORD *)v21 + 1) = *((_OWORD *)v20 + 1);
          v21 += 32;
          v20 += 32;
        }
        while ( v20 != v5 );
        v19 = *(char **)(a1 + 8);
      }
      if ( v5 != v19 )
      {
        v22 = &v16[v17 + 32] - v5;
        do
        {
          *(_OWORD *)&v5[v22] = *(_OWORD *)v5;
          *(_OWORD *)&v5[v22 + 16] = *((_OWORD *)v5 + 1);
          v5 += 32;
        }
        while ( v5 != v19 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    *(_QWORD *)a1 = v16;
    *(_QWORD *)(a1 + 8) = &v16[32 * v9];
    *(_QWORD *)(a1 + 16) = &v16[v13];
    result = v17 + *(_QWORD *)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(32 * v24));
    throw;
  }
  return result;
}
