/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6A90
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18016302C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B6534 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800025B0 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int *a2,
        _QWORD *a3,
        _QWORD *Src,
        __int64 a5,
        char a6,
        char a7)
{
  __int16 v10; // dx
  __int64 v12[2]; // [rsp+58h] [rbp-21h] BYREF
  __int128 v13; // [rsp+68h] [rbp-11h]
  __int64 v14; // [rsp+78h] [rbp-1h]
  int v15; // [rsp+88h] [rbp+Fh] BYREF
  __int16 v16; // [rsp+8Ch] [rbp+13h]

  v14 = a5;
  v15 = 131073;
  v10 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 1;
    v10 = 3;
    a7 = 0;
  }
  *(_OWORD *)v12 = *(_OWORD *)a5;
  v13 = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 7LL;
  *(_WORD *)a5 = 0;
  v16 = v10;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    *a2,
    (__int64)&v15,
    a3,
    Src,
    a6,
    (RTL_SRWLOCK *)v12,
    a7);
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
