/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18009A468
 * Callers:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A4F10 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800A4F10.c)
 *     _lambda_972eeb2b643a85ba9038aee6dfe1f582_::operator() @ 0x18020392C (_lambda_972eeb2b643a85ba9038aee6dfe1f582_--operator().c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180224230 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180268C10 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAKE_N@Z @ 0x18009A4A4 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAKE_N@Z.c)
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
