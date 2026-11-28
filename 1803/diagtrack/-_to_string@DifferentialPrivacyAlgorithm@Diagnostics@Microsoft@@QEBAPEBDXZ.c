/*
 * XREFs of ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E02C
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B6A4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ @ 0x18000804C (-initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ.c)
 *     better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_ @ 0x180166C70 (better_enums--_map_index_char_const_____ptr64_char_const_____ptr64_.c)
 *     ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18016DE8C (-_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_.c)
 */

const char *__fastcall Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_to_string(
        Microsoft::Diagnostics::DifferentialPrivacyAlgorithm *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::initialize();
  LOBYTE(v2) = v1;
  v5 = *Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_value_loop(&v6, v2, 0LL);
  v3 = (__m128i *)better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_(
                    &v7,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_array'::`2'::value,
                    (__int64)&v5);
  return (const char *)(_mm_srli_si128(*v3, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v3) != 0));
}
