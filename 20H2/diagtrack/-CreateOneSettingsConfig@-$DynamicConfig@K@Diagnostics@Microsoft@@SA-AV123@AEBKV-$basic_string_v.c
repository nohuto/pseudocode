/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E3F24
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800B62E0 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800E4B50 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18016ADC0 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BD70 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016D2F8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180174F88 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180175978 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017E018 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B5A84 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DAB8C (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E35E4 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2B20 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2D0C (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180232590 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x180232680 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180257A44 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800E4034 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
        __int64 a1,
        int *a2,
        __int128 *a3,
        char a4)
{
  __int128 v5; // xmm0
  __int64 *v6; // r8
  __int64 *v7; // rax
  int v8; // edx
  char v10; // [rsp+38h] [rbp-1h]
  __int128 v11; // [rsp+40h] [rbp+7h] BYREF
  __int128 v12; // [rsp+50h] [rbp+17h] BYREF
  __int128 v13; // [rsp+60h] [rbp+27h] BYREF
  int v14; // [rsp+70h] [rbp+37h] BYREF
  int v15; // [rsp+74h] [rbp+3Bh]

  v15 = HIDWORD(a1);
  v14 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v14 = 196608;
    a4 = 0;
  }
  v5 = *a3;
  v6 = &qword_180383A28;
  v7 = &qword_180383A28;
  if ( (unsigned __int64)qword_180383A40 >= 8 )
  {
    v7 = (__int64 *)qword_180383A28;
    v6 = (__int64 *)qword_180383A28;
  }
  v8 = *a2;
  *(_QWORD *)&v11 = v7;
  *((_QWORD *)&v11 + 1) = qword_180383A38;
  v10 = a4;
  v12 = v5;
  v13 = v11;
  LOWORD(v15) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v8,
    (unsigned int)&v14,
    (unsigned int)&v11,
    (__int64)&v13,
    0,
    (__int64)&v12,
    v10,
    v6,
    qword_180383A38);
  return a1;
}
