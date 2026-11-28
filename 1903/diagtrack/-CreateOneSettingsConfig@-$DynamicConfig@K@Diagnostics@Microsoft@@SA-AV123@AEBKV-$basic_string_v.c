/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B1540
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1800487D0 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004A908 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F0D8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800690C0 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007743C (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18007C6D0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C2D48 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z @ 0x1800F1008 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F3C20 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180109FF4 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801389A0 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801394EC (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D0204 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D0368 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180201264 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180210F50 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AFB90 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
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
  __int128 v9; // xmm0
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
  v6 = &qword_1803821B0;
  v7 = &qword_1803821B0;
  if ( (unsigned __int64)qword_1803821C8 >= 8 )
  {
    v7 = (__int64 *)qword_1803821B0;
    v6 = (__int64 *)qword_1803821B0;
  }
  v8 = *a2;
  *(_QWORD *)&v11 = v7;
  *((_QWORD *)&v11 + 1) = qword_1803821C0;
  v12 = v5;
  v9 = v11;
  *(_QWORD *)&v11 = v6;
  v13 = v9;
  LOWORD(v15) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v8,
    (__int64)&v14,
    (const void **)&v11,
    (const void **)&v13,
    0,
    (const void **)&v12,
    a4);
  return a1;
}
