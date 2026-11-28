/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B91BC
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3334 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801BDED8 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180228AA8 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800B6FF4 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
        __int64 a1,
        int *a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5,
        char a6,
        char a7)
{
  char v9; // cl
  __int16 v10; // dx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // edx
  __int128 v15; // [rsp+40h] [rbp-11h] BYREF
  __int128 v16; // [rsp+50h] [rbp-1h] BYREF
  __int128 v17; // [rsp+60h] [rbp+Fh] BYREF
  int v18; // [rsp+70h] [rbp+1Fh] BYREF
  int v19; // [rsp+74h] [rbp+23h]

  v19 = HIDWORD(a1);
  v9 = 0;
  v18 = 131073;
  v10 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    HIWORD(v18) = 0;
    v10 = 3;
  }
  else
  {
    v9 = a7;
  }
  v11 = *a4;
  v15 = *a5;
  v12 = *a3;
  LOWORD(v19) = v10;
  v13 = *a2;
  v16 = v11;
  v17 = v12;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v13,
    (__int64)&v18,
    (const void **)&v17,
    (const void **)&v16,
    a6,
    (const void **)&v15,
    v9);
  return a1;
}
