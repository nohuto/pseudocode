/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800B1C18
 * Callers:
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070050 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BC92C (-SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BEEBC (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180234B98 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B048C (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        char a5)
{
  __int128 v5; // xmm1
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int128 v10; // [rsp+48h] [rbp-1h] BYREF
  __int128 v11; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v12; // [rsp+68h] [rbp+1Fh] BYREF
  _BYTE v13[32]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+A8h] [rbp+5Fh] BYREF

  v14 = a1;
  v5 = *a4;
  v10 = 0uLL;
  v7 = *a3;
  WORD2(v14) = 3;
  v11 = v5;
  v12 = v7;
  LODWORD(v14) = 1;
  v8 = std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    (__int64)&v14,
    (const void **)&v12,
    (const void **)&v11,
    a5,
    (const void **)&v10,
    0);
  return a1;
}
