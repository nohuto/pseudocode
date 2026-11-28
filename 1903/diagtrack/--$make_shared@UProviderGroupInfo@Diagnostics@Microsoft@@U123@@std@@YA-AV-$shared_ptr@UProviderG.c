/*
 * XREFs of ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x180094424
 * Callers:
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18009ABB4 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800A5218 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B6728 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801FFA2C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x180229878 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180094ADC (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  _DWORD *v7; // [rsp+30h] [rbp+8h]

  v7 = operator new(0x80uLL);
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo(v7 + 4, a2);
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
