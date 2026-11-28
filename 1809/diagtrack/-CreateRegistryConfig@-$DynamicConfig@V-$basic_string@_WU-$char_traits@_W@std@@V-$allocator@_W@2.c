/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800C54D4
 * Callers:
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180085EAC (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D17E0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021A598 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C3E88 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __m128i *a3,
        __int128 *a4)
{
  __int128 v4; // xmm1
  HKEY v6; // rax
  __int64 v8[2]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-1h] BYREF
  __m128i v10; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v11[48]; // [rsp+70h] [rbp+1Fh] BYREF
  struct Microsoft::Diagnostics::ISettingReceiver *v12; // [rsp+B0h] [rbp+5Fh] BYREF

  v12 = a1;
  v4 = *a4;
  LODWORD(v12) = 1;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v10 = *a3;
  *(_OWORD *)v9 = v4;
  LODWORD(v12) = 1;
  WORD2(v12) = 3;
  v6 = (HKEY)std::wstring::wstring((__int64)v11);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v6,
    (__int64)&v12,
    &v10,
    (__m128i *)v9,
    1,
    (__m128i *)v8,
    0);
  return a1;
}
