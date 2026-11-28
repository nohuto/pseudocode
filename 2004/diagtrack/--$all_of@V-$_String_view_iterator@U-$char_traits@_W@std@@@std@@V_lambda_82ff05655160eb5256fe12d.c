/*
 * XREFs of ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@Z @ 0x180143F48
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800E19CC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800E19CC.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180143E70 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180143EE0 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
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
