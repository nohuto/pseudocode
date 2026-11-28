/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x1800A6B84
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B6534 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x1800A5698 (--0-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int16 v8; // cx
  __int64 v9; // rax
  __int64 v11[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v12; // [rsp+70h] [rbp-39h]
  _BYTE v13[32]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v14; // [rsp+A0h] [rbp-9h]
  int v15; // [rsp+A8h] [rbp-1h] BYREF
  __int16 v16; // [rsp+ACh] [rbp+3h]

  v14 = a5;
  v15 = 131073;
  v8 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 1;
    v8 = 3;
  }
  *(_OWORD *)v11 = *(_OWORD *)a5;
  v12 = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 7LL;
  *(_WORD *)a5 = 0;
  v16 = v8;
  v9 = std::wstring::wstring((__int64)v13, a2);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v9,
    (__int64)&v15,
    a3,
    a4,
    0,
    (__int64)v11,
    0);
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
