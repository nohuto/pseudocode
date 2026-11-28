/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B9128
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C354 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B7D90 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v4; // xmm1
  __int64 v5; // rdx
  __int128 v7; // xmm0
  __int128 v9; // [rsp+40h] [rbp-30h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  __int128 v11; // [rsp+60h] [rbp-10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+10h] BYREF

  v12 = a1;
  v4 = *a4;
  v5 = *a2;
  LODWORD(v12) = 1;
  v9 = 0uLL;
  v7 = *a3;
  WORD2(v12) = 3;
  v10 = v4;
  v11 = v7;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v5,
    (__int64)&v12,
    (const void **)&v11,
    (const void **)&v10,
    0,
    (const void **)&v9,
    0);
  return a1;
}
