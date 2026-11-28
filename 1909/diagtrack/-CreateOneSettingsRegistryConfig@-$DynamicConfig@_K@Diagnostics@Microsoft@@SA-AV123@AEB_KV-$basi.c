/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B8E7C
 * Callers:
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x1800713E4 (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B7D90 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5)
{
  char v7; // al
  __int16 v8; // dx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int64 v11; // rdx
  __int128 v13; // [rsp+40h] [rbp-21h] BYREF
  __int128 v14; // [rsp+50h] [rbp-11h] BYREF
  __int128 v15; // [rsp+60h] [rbp-1h] BYREF
  int v16; // [rsp+70h] [rbp+Fh] BYREF
  int v17; // [rsp+74h] [rbp+13h]

  v17 = HIDWORD(a1);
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
  v13 = *a5;
  v10 = *a3;
  LOWORD(v17) = v8;
  v11 = *a2;
  v14 = v9;
  v15 = v10;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v11,
    (__int64)&v16,
    (const void **)&v15,
    (const void **)&v14,
    1,
    (const void **)&v13,
    v7);
  return a1;
}
