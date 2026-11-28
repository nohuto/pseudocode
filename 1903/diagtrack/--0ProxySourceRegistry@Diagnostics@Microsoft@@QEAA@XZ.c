/*
 * XREFs of ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180234B98
 * Callers:
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006F5DC (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 * Callees:
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800B1C18 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(
        Microsoft::Diagnostics::ProxySourceRegistry *this)
{
  __int128 v3; // [rsp+40h] [rbp-20h] BYREF
  __int128 v4; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::ProxySourceRegistry::`vftable';
  v4 = *(_OWORD *)&off_18029F850;
  *(_QWORD *)&v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  *((_QWORD *)&v3 + 1) = 50LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this + 8,
    (__int64)&unk_180382470,
    &v3,
    &v4,
    1);
  v4 = *(_OWORD *)&off_18029F860;
  *(_QWORD *)&v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  *((_QWORD *)&v3 + 1) = 50LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this + 320,
    (__int64)&unk_180382470,
    &v3,
    &v4,
    1);
  return this;
}
