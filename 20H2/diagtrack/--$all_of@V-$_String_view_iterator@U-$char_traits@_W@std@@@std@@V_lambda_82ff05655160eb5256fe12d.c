/*
 * XREFs of ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@Z @ 0x18013D9CC
 * Callers:
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013D8F0 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013D964 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 * Callees:
 *     <none>
 */

char __fastcall std::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_82ff05655160eb5256fe12dd6f69d113_>(
        wint_t *a1,
        wint_t *a2)
{
  wint_t v4; // si

  while ( a1 != a2 )
  {
    v4 = *a1;
    if ( !iswalnum(*a1) && v4 != 45 && v4 != 95 )
      return 0;
    ++a1;
  }
  return 1;
}
