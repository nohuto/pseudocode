/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C5614
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801A5408 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801B5D98 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180211598 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3724 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int *a2,
        __m128i *a3,
        __int128 *a4,
        _OWORD *a5,
        char a6,
        char a7)
{
  char v8; // cl
  __int16 v10; // dx
  __int128 v11; // xmm1
  __m128i v12; // xmm0
  int v13; // edx
  __int64 v15[2]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-1h] BYREF
  __m128i v17; // [rsp+60h] [rbp+Fh] BYREF
  int v18; // [rsp+70h] [rbp+1Fh] BYREF
  __int16 v19; // [rsp+74h] [rbp+23h]

  v8 = 0;
  v18 = 131073;
  v10 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v18 = 1;
    v10 = 3;
  }
  else
  {
    v8 = a7;
  }
  v11 = *a4;
  *(_OWORD *)v15 = *a5;
  v12 = *a3;
  v19 = v10;
  v13 = *a2;
  *(_OWORD *)v16 = v11;
  v17 = v12;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v13,
    (__int64)&v18,
    &v17,
    (__m128i *)v16,
    a6,
    (__m128i *)v15,
    v8);
  return a1;
}
