/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C5580
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800523E4 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C43A0 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 *a2,
        __m128i *a3,
        __int128 *a4)
{
  __int128 v4; // xmm1
  __int64 v5; // rdx
  __int64 v8[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-20h] BYREF
  __m128i v10; // [rsp+60h] [rbp-10h] BYREF
  struct Microsoft::Diagnostics::ISettingReceiver *v11; // [rsp+80h] [rbp+10h] BYREF

  v11 = a1;
  v4 = *a4;
  v5 = *a2;
  v8[0] = 0LL;
  v8[1] = 0LL;
  LODWORD(v11) = 1;
  v10 = *a3;
  *(_OWORD *)v9 = v4;
  WORD2(v11) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v5,
    (__int64)&v11,
    &v10,
    (__m128i *)v9,
    0,
    (__m128i *)v8,
    0);
  return a1;
}
