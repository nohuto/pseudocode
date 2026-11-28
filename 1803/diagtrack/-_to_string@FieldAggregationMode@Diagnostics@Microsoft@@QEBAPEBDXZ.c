/*
 * XREFs of ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E140
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AA00 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B6A4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x18017574C (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ?initialize@FieldAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x1800080EC (-initialize@FieldAggregationMode@Diagnostics@Microsoft@@CAHXZ.c)
 *     better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_ @ 0x180166C70 (better_enums--_map_index_char_const_____ptr64_char_const_____ptr64_.c)
 *     ?_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18016DFC4 (-_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 */

const char *__fastcall Microsoft::Diagnostics::FieldAggregationMode::_to_string(
        Microsoft::Diagnostics::FieldAggregationMode *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::FieldAggregationMode::initialize();
  LOBYTE(v2) = v1;
  v5 = *Microsoft::Diagnostics::FieldAggregationMode::_from_value_loop(&v6, v2, 0LL);
  v3 = (__m128i *)better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_(
                    &v7,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_FieldAggregationMode::_name_array'::`2'::value,
                    (__int64)&v5);
  return (const char *)(_mm_srli_si128(*v3, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v3) != 0));
}
