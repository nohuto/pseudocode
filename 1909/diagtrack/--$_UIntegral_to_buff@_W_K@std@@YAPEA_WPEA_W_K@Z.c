/*
 * XREFs of ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628
 * Callers:
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x18005AAE4 (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18005B5D0 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x18005EF1C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x18005F9A8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x18005FFD4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18006A33C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?CreateDelegate@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXVsz_wstring_view@@00AEAPEAX@Z @ 0x1800F8E60 (-CreateDelegate@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXVsz_wstring_view@@00AEAPEAX@Z.c)
 *     ?Query@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180101850 (-Query@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180101FE0 (-Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_.c)
 *     ?Query@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801029B0 (-Query@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?Query@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180102C50 (-Query@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_.c)
 *     ?Query@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180102EE0 (-Query@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char.c)
 *     ?Query@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801033B0 (-Query@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?Query@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180103700 (-Query@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Query@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180103AA0 (-Query@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?Query@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180103DC0 (-Query@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$cha.c)
 *     ?Query@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180104220 (-Query@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012640C (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180141DE0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801499D0 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x18017F974 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1801AFD14 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801B0944 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CC95C (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_UIntegral_to_buff<wchar_t,unsigned __int64>(_WORD *a1, unsigned __int64 a2)
{
  do
  {
    *--a1 = a2 % 0xA + 48;
    a2 /= 0xAuLL;
  }
  while ( a2 );
  return a1;
}
