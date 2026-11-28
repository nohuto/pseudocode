/*
 * XREFs of ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003BE64
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039E64 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18009D2B8 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x180110374 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall Microsoft::Diagnostics::Utils::String::ToUppercase(char *a1)
{
  char *v1; // rbx
  char *v2; // rdi
  __int64 v3; // rax
  char *v4; // rdx
  __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  signed __int64 v7; // rdi

  v1 = a1;
  v2 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
  {
    v2 = *(char **)a1;
    a1 = *(char **)a1;
  }
  v3 = *((_QWORD *)v1 + 2);
  v4 = &a1[2 * v3];
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  v5 = 0LL;
  v6 = (unsigned __int64)(v4 - v1 + 1) >> 1;
  if ( v1 > v4 )
    v6 = 0LL;
  if ( v6 )
  {
    v7 = v2 - v1;
    do
    {
      LOWORD(v3) = towupper(*(_WORD *)v1);
      ++v5;
      *(_WORD *)&v1[v7] = v3;
      v1 += 2;
    }
    while ( v5 != v6 );
  }
  return v3;
}
