/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B1B80
 * Callers:
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BAA64 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C2D48 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1800B0208 (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v4; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  int v9; // [rsp+28h] [rbp-58h]
  __int128 v10; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF
  __int128 v13; // [rsp+70h] [rbp-10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+10h] BYREF

  v14 = a1;
  v4 = *a4;
  v10 = 0uLL;
  v6 = *a3;
  LODWORD(v14) = 1;
  v12 = v6;
  v7 = *a2;
  WORD2(v14) = 3;
  v13 = v7;
  v11 = v4;
  Microsoft::Diagnostics::DynamicConfig<_GUID>::DynamicConfig<_GUID>(
    a1,
    &v13,
    (__int64)&v14,
    (const void **)&v12,
    (const void **)&v11,
    v9,
    (const void **)&v10);
  return a1;
}
