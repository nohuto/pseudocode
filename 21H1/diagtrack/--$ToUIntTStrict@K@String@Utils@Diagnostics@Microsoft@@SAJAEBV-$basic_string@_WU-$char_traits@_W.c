/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18013AF70
 * Callers:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 *     ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@Z @ 0x18013ADDC (-GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV-$basic_string@_WU-$.c)
 *     ??R_lambda_972eeb2b643a85ba9038aee6dfe1f582_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180249774 (--R_lambda_972eeb2b643a85ba9038aee6dfe1f582_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180286E80 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAKE_N@Z @ 0x18013AFA4 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAKE_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v3[0] = a1;
  v3[1] = v1;
  return Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(v3);
}
