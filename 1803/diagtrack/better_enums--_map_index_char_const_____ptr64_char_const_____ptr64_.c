/*
 * XREFs of better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_ @ 0x180166C70
 * Callers:
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E02C (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E088 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E0E4 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E140 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall better_enums::_map_index_char_const_____ptr64_char_const_____ptr64_(
        _OWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _OWORD *result; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  if ( *(_BYTE *)a3 )
  {
    LOBYTE(v4) = 1;
    *((_QWORD *)&v4 + 1) = *(_QWORD *)(a2 + 8LL * *(_QWORD *)(a3 + 8));
  }
  else
  {
    LOBYTE(v4) = 0;
    *((_QWORD *)&v4 + 1) = 0LL;
  }
  result = a1;
  *a1 = v4;
  return result;
}
