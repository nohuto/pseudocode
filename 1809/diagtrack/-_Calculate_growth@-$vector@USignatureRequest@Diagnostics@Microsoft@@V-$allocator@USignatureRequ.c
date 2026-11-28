/*
 * XREFs of ?_Calculate_growth@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800754FC
 * Callers:
 *     ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180071600 (--$_Emplace_reallocate@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$vecto.c)
 *     ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_KAEB_N@Z @ 0x1800718B8 (--$_Emplace_reallocate@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_KAEB_N@-$.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::_Calculate_growth(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax

  v3 = (a1[2] - *a1) / 56LL;
  v4 = v3 >> 1;
  if ( v3 > 0x492492492492492LL - (v3 >> 1) )
    return a2;
  result = v4 + v3;
  if ( v4 + v3 < a2 )
    return a2;
  return result;
}
