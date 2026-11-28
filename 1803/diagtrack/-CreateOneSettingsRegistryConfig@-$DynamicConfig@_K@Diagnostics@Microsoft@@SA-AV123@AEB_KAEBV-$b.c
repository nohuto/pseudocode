/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A685C
 * Callers:
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18006901C (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x1800A5B0C (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v7; // cl
  __int16 v8; // dx
  __int64 v10[2]; // [rsp+58h] [rbp-21h] BYREF
  __int128 v11; // [rsp+68h] [rbp-11h]
  __int64 v12; // [rsp+78h] [rbp-1h]
  int v13; // [rsp+88h] [rbp+Fh] BYREF
  __int16 v14; // [rsp+8Ch] [rbp+13h]

  v12 = a5;
  v7 = 1;
  v13 = 65538;
  v8 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::m_forceOneSettingsConfigsToLocal )
  {
    v13 = 1;
    v8 = 3;
    v7 = 0;
  }
  *(_OWORD *)v10 = *(_OWORD *)a5;
  v11 = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 7LL;
  *(_WORD *)a5 = 0;
  v14 = v8;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    *a2,
    (__int64)&v13,
    a3,
    a4,
    1,
    (__int64)v10,
    v7);
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
