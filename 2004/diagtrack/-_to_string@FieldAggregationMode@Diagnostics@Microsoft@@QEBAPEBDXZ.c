/*
 * XREFs of ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022E6FC
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BF824 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800C05E8 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800E6234 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     better_enums::_map_index_char_const___char_const___ @ 0x1801596C8 (better_enums--_map_index_char_const___char_const___.c)
 *     ?initialize@FieldAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x180159C6C (-initialize@FieldAggregationMode@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18022E580 (-_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 */

const char *__fastcall Microsoft::Diagnostics::FieldAggregationMode::_to_string(
        Microsoft::Diagnostics::FieldAggregationMode *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::FieldAggregationMode::initialize();
  LOBYTE(v2) = v1;
  v6 = *Microsoft::Diagnostics::FieldAggregationMode::_from_value_loop(&v7, v2, 0LL, v3);
  v4 = (__m128i *)better_enums::_map_index_char_const___char_const___(
                    &v8,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_FieldAggregationMode::_name_array'::`2'::value,
                    (__int64)&v6);
  return (const char *)(_mm_srli_si128(*v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v4) != 0));
}
