/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1800B1E24
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180223BE8 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B048C (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5)
{
  __int16 v6; // cx
  __int128 v7; // xmm1
  __int64 v8; // rax
  __int128 v10; // [rsp+40h] [rbp-41h] BYREF
  __int128 v11; // [rsp+50h] [rbp-31h] BYREF
  __int128 v12; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-11h] BYREF
  int v14; // [rsp+90h] [rbp+Fh] BYREF
  int v15; // [rsp+94h] [rbp+13h]

  v15 = HIDWORD(a1);
  v14 = 131073;
  v6 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    HIWORD(v14) = 0;
    v6 = 3;
  }
  v7 = *a4;
  LOWORD(v15) = v6;
  v11 = v7;
  v10 = *a5;
  v12 = *a3;
  v8 = std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    (__int64)&v14,
    (const void **)&v12,
    (const void **)&v11,
    0,
    (const void **)&v10,
    0);
  return a1;
}
