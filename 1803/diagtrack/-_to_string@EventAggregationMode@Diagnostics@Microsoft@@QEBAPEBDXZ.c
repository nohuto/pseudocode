/*
 * XREFs of ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E0E4
 * Callers:
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AFA8 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x180175E40 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ?initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x18000818C (-initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ.c)
 *     better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_ @ 0x180166C70 (better_enums--_map_index_char_const_____ptr64_char_const_____ptr64_.c)
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18016DF5C (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 */

const char *__fastcall Microsoft::Diagnostics::EventAggregationMode::_to_string(
        Microsoft::Diagnostics::EventAggregationMode *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::EventAggregationMode::initialize();
  LOBYTE(v2) = v1;
  v5 = *Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(&v6, v2, 0LL);
  v3 = (__m128i *)better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_(
                    &v7,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_array'::`2'::value,
                    (__int64)&v5);
  return (const char *)(_mm_srli_si128(*v3, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v3) != 0));
}
