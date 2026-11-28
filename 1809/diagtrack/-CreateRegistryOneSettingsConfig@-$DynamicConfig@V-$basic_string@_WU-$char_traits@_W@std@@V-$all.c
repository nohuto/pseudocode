/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1800C56DC
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180211598 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C3E88 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __m128i *a3,
        __int128 *a4,
        _OWORD *a5)
{
  __int16 v6; // cx
  __int128 v7; // xmm1
  HKEY v8; // rax
  __int64 v10[2]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-31h] BYREF
  __m128i v12; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-11h] BYREF
  int v14; // [rsp+90h] [rbp+Fh] BYREF
  __int16 v15; // [rsp+94h] [rbp+13h]

  v14 = 131073;
  v6 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v14 = 1;
    v6 = 3;
  }
  v7 = *a4;
  v15 = v6;
  *(_OWORD *)v11 = v7;
  *(_OWORD *)v10 = *a5;
  v12 = *a3;
  v8 = (HKEY)std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    (__int64)&v14,
    &v12,
    (__m128i *)v11,
    0,
    (__m128i *)v10,
    0);
  return a1;
}
