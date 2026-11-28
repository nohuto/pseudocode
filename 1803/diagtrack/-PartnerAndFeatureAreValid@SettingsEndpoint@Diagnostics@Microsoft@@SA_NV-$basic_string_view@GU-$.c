/*
 * XREFs of ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000FE08
 * Callers:
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FDBC (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B4C4 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B83C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSet.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18009C870 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     _lambda_a66c55720c7d75596581958e082bde58_::operator() @ 0x18000FBAC (_lambda_a66c55720c7d75596581958e082bde58_--operator().c)
 */

bool __fastcall Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(__int128 *a1, __int128 *a2)
{
  __int64 v3; // rcx
  char v4; // bl
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = *a1;
  v4 = 0;
  if ( lambda_a66c55720c7d75596581958e082bde58_::operator()((__int64)a1, (__int64)&v6) )
  {
    v6 = *a2;
    return lambda_a66c55720c7d75596581958e082bde58_::operator()(v3, (__int64)&v6) != 0;
  }
  return v4;
}
