/*
 * XREFs of ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1801C2288
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C4E80 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5B78 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::AggregateField>::emplace_back<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
        _QWORD *a1,
        _BYTE *a2,
        __m128i *a3)
{
  __int64 v3; // r11
  __m128i v4; // xmm1
  unsigned __int64 result; // rax

  v3 = a1[1];
  if ( a1[2] == v3 )
    return std::vector<Microsoft::Diagnostics::AggregateField>::_Emplace_reallocate<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
             a1,
             (_OWORD *)a1[1],
             a2,
             a3);
  v4 = *a3;
  *(_BYTE *)v3 = *a2;
  *(__m128i *)(v3 + 8) = v4;
  *(_DWORD *)(v3 + 24) = *(_DWORD *)(*(_QWORD *)v4.m128i_i64[0]
                                   + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v4, 8))
                                   + 8);
  result = a1[1];
  a1[1] = result + 32;
  return result;
}
