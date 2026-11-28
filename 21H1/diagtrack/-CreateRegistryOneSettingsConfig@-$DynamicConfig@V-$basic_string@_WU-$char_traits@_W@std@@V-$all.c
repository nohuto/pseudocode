/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1801A53B8
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180263184 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800DC428 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5)
{
  __int16 v7; // dx
  __int16 v8; // cx
  __m128i v9; // xmm1
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp-41h] BYREF
  __m128i v13; // [rsp+60h] [rbp-21h] BYREF
  __m128i v14; // [rsp+70h] [rbp-11h] BYREF
  __m128i v15; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v16[48]; // [rsp+90h] [rbp+Fh] BYREF

  v12 = a1;
  v7 = 0;
  v8 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v7 = 3;
    v8 = 0;
  }
  v9 = *a4;
  WORD1(v12) = v8;
  WORD2(v12) = v7;
  v13 = *a5;
  v15 = *a3;
  v14 = v9;
  LOWORD(v12) = 1;
  v10 = std::wstring::wstring((__int64)v16, a2);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v10,
    (__int64)&v12,
    &v15,
    &v14,
    0,
    &v13,
    0);
  return a1;
}
