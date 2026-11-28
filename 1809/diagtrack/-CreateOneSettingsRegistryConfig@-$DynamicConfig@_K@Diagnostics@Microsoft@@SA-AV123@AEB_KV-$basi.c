/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C5374
 * Callers:
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18007F53C (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C43A0 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 *a2,
        __m128i *a3,
        __int128 *a4,
        _OWORD *a5)
{
  char v7; // al
  __int16 v8; // dx
  __int128 v9; // xmm1
  __m128i v10; // xmm0
  __int64 v11; // rdx
  __int64 v13[2]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-11h] BYREF
  __m128i v15; // [rsp+60h] [rbp-1h] BYREF
  int v16; // [rsp+70h] [rbp+Fh] BYREF
  __int16 v17; // [rsp+74h] [rbp+13h]

  v16 = 65538;
  v7 = 1;
  v8 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::m_forceOneSettingsConfigsToLocal )
  {
    v16 = 1;
    v8 = 3;
    v7 = 0;
  }
  v9 = *a4;
  *(_OWORD *)v13 = *a5;
  v10 = *a3;
  v17 = v8;
  v11 = *a2;
  *(_OWORD *)v14 = v9;
  v15 = v10;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v11,
    (__int64)&v16,
    &v15,
    (__m128i *)v14,
    1,
    (__m128i *)v13,
    v7);
  return a1;
}
