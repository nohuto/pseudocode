/*
 * XREFs of ??$_Emplace_reallocate@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregateField@Diagnostics@Microsoft@@QEAU234@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1801B9E3C
 * Callers:
 *     ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1801BA228 (--$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@-$vector@UAgg.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x180158644 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::AggregateField>::_Emplace_reallocate<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
        _QWORD *a1,
        _OWORD *a2,
        _BYTE *a3,
        __m128i *a4)
{
  _OWORD *v6; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  size_t v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r10
  unsigned __int64 v17; // r14
  __m128i v18; // xmm1
  _OWORD *v19; // rcx
  _OWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 result; // rax
  void *v25; // [rsp+68h] [rbp+10h]

  v6 = a2;
  v8 = (unsigned __int64)a2 - *a1;
  v9 = (__int64)(a1[1] - *a1) >> 5;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = (__int64)(a1[2] - *a1) >> 5;
  v12 = v11 >> 1;
  if ( v11 <= 0x7FFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v13 = v12 + v11;
    if ( v12 + v11 < v10 )
      v13 = v9 + 1;
  }
  else
  {
    v13 = v9 + 1;
  }
  v14 = 32 * v13;
  if ( v13 > 0x7FFFFFFFFFFFFFFLL )
    v14 = -1LL;
  v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
  v16 = (__int64)v15;
  v25 = v15;
  try
  {
    v17 = v8 & 0xFFFFFFFFFFFFFFE0uLL;
    v18 = *a4;
    *((_BYTE *)v15 + v17) = *a3;
    *(__m128i *)((char *)v15 + v17 + 8) = v18;
    *(_DWORD *)((char *)v15 + v17 + 24) = *(_DWORD *)(*(_QWORD *)v18.m128i_i64[0]
                                                    + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v18, 8))
                                                    + 8);
    v19 = (_OWORD *)a1[1];
    v20 = (_OWORD *)*a1;
    if ( v6 == v19 )
    {
      if ( v20 != v19 )
      {
        v21 = v16 - (_QWORD)v20;
        do
        {
          *(_OWORD *)((char *)v20 + v21) = *v20;
          *(_OWORD *)((char *)v20 + v21 + 16) = v20[1];
          v20 += 2;
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      if ( v20 != v6 )
      {
        v22 = v16 - (_QWORD)v20;
        do
        {
          *(_OWORD *)((char *)v20 + v22) = *v20;
          *(_OWORD *)((char *)v20 + v22 + 16) = v20[1];
          v20 += 2;
        }
        while ( v20 != v6 );
        v19 = (_OWORD *)a1[1];
      }
      if ( v6 != v19 )
      {
        v23 = v16 + v17 + 32 - (_QWORD)v6;
        do
        {
          *(_OWORD *)((char *)v6 + v23) = *v6;
          *(_OWORD *)((char *)v6 + v23 + 16) = v6[1];
          v6 += 2;
        }
        while ( v6 != v19 );
      }
    }
    std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array((__int64)a1, v16, v10, v13);
    result = v17 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(32 * v13));
    throw;
  }
  return result;
}
