/*
 * XREFs of ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18014D7E8
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18014D868 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18014E268 (-_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_.c)
 *     ?initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ @ 0x18014EEA8 (-initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_to_string(
        Microsoft::Diagnostics::DifferentialPrivacyAlgorithm *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i v4; // [rsp+20h] [rbp-28h]
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::initialize();
  LOBYTE(v2) = v1;
  v5 = *(__m128i *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_value_loop(&v5, v2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v5) )
  {
    v4.m128i_i8[0] = 1;
    v4.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_array'::`2'::value)[v5.m128i_i64[1]];
  }
  else
  {
    v4.m128i_i64[1] = 0LL;
    v4.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v4) != 0));
}
