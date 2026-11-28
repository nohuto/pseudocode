/*
 * XREFs of ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1801590D4
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BF824 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::AggregateField>::emplace_back<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
        __int64 a1,
        char *a2,
        __m128i *a3)
{
  __int64 v3; // r11
  __m128i v4; // xmm1
  unsigned __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v3 )
    return std::vector<Microsoft::Diagnostics::AggregateField>::_Emplace_reallocate<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
             a1,
             *(char **)(a1 + 8),
             a2,
             a3);
  v4 = *a3;
  *(_BYTE *)v3 = *a2;
  *(__m128i *)(v3 + 8) = v4;
  *(_DWORD *)(v3 + 24) = *(_DWORD *)(*(_QWORD *)v4.m128i_i64[0]
                                   + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v4, 8))
                                   + 8);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 32;
  return result;
}
