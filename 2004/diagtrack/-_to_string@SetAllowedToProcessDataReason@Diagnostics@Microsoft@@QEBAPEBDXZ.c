/*
 * XREFs of ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801B5D1C
 * Callers:
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B5920 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 * Callees:
 *     better_enums::_map_index_char_const___char_const___ @ 0x1801596C8 (better_enums--_map_index_char_const___char_const___.c)
 *     ?initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ @ 0x180159CF4 (-initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ.c)
 *     better_enums::_or_null_char_const__ @ 0x1801B58BC (better_enums--_or_null_char_const__.c)
 *     ?_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801B5CAC (-_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA-AU-$optional@_K@better.c)
 */

const char *__fastcall Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string(
        Microsoft::Diagnostics::SetAllowedToProcessDataReason *this)
{
  unsigned __int16 v1; // bx
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::SetAllowedToProcessDataReason::initialize();
  v3 = *Microsoft::Diagnostics::SetAllowedToProcessDataReason::_from_value_loop(&v4, v1, 0LL);
  v3 = *better_enums::_map_index_char_const___char_const___(
          &v5,
          (__int64)&`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_array'::`2'::value,
          (__int64)&v3);
  return (const char *)better_enums::_or_null_char_const__((__int64)&v3);
}
