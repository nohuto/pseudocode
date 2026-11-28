/*
 * XREFs of ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x180166E64
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AA00 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B6A4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x180117938 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@U_GUID@@U1@@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@PEAU10@00AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180191EE4 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@U_GUID@@U1@@std@@PEAU12@V-$allocator@U-$pair@U_GU.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregateField>::emplace_back<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
        _QWORD *a1,
        char *a2,
        __m128i *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __m128i v8; // xmm1
  __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  char *v14; // rax
  __int64 v15; // r15
  __int64 v16; // rbx
  __m128i v17; // xmm1
  char *v19; // [rsp+88h] [rbp+20h]

  v6 = a1[2];
  v7 = a1[1];
  if ( v6 == v7 )
  {
    v9 = (v7 - *a1) >> 5;
    if ( v9 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 + 1;
    v11 = (v6 - *a1) >> 5;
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
    v14 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v13, 0x20uLL);
    v15 = (__int64)v14;
    v19 = v14;
    try
    {
      v16 = 32 * v9;
      v17 = *a3;
      v14[v16] = *a2;
      *(__m128i *)&v14[v16 + 8] = v17;
      *(_DWORD *)&v14[v16 + 24] = *(_DWORD *)(*(_QWORD *)v17.m128i_i64[0]
                                            + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v17, 8))
                                            + 8);
      std::_Uninitialized_move_al_unchecked<std::pair<_GUID,_GUID> *,std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(
        *a1,
        a1[1],
        v14);
    }
    catch ( ... )
    {
      std::_Deallocate(v19, v13, 0x20uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array((__int64)a1, v15, v10, v13);
  }
  else
  {
    v8 = *a3;
    *(_BYTE *)v7 = *a2;
    *(__m128i *)(v7 + 8) = v8;
    *(_DWORD *)(v7 + 24) = *(_DWORD *)(*(_QWORD *)v8.m128i_i64[0]
                                     + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v8, 8))
                                     + 8);
    a1[1] += 32LL;
  }
  return a1[1] - 32LL;
}
