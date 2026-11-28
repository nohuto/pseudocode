/*
 * XREFs of ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BD134
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AEC (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x1800A69C4 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BD79C (-UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::ProxyConfig *__fastcall Microsoft::Diagnostics::ProxyConfig::ProxyConfig(
        Microsoft::Diagnostics::ProxyConfig *this)
{
  char v3[32]; // [rsp+48h] [rbp+7h] BYREF
  char v4[32]; // [rsp+68h] [rbp+27h] BYREF

  _Mtx_init_in_situ(this, 258);
  std::wstring::wstring(v4, L"TelemetryProxyServer");
  std::wstring::wstring(v3, L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (Microsoft::Diagnostics::ProxyConfig *)((char *)this + 80),
    (__int64)qword_1802D6A70,
    (__int64)v3,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v3);
  std::wstring::_Tidy_deallocate((__int64)v4);
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 7LL;
  *((_WORD *)this + 196) = 0;
  std::wstring::wstring(v3, L"TelemetryProxyServer_PolicyManager");
  std::wstring::wstring(v4, L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (Microsoft::Diagnostics::ProxyConfig *)((char *)this + 424),
    (__int64)qword_1802D6A70,
    (__int64)v4,
    (__int64)v3);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v3);
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 7LL;
  *((_WORD *)this + 368) = 0;
  *((_QWORD *)this + 98) = 0LL;
  *((_QWORD *)this + 99) = 7LL;
  *((_WORD *)this + 384) = 0;
  *((_QWORD *)this + 100) = 0LL;
  Microsoft::Diagnostics::ProxyConfig::UpdateTelemetryProxyOverride(this);
  return this;
}
