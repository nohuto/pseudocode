/*
 * XREFs of ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180176FA0
 * Callers:
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801780B4 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 * Callees:
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801A0628 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(
        Microsoft::Diagnostics::ProxySourceRegistry *this)
{
  const WCHAR *v3; // [rsp+30h] [rbp-20h] BYREF
  __int64 v4; // [rsp+38h] [rbp-18h]
  __int128 v5; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::ProxySourceRegistry::`vftable';
  v5 = *(_OWORD *)&off_1802DAF70;
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = 50LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (_DWORD)this + 8,
    (unsigned int)&unk_180383968,
    (unsigned int)&v3,
    (unsigned int)&v5,
    1);
  v5 = *(_OWORD *)&off_1802DAF60;
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = 50LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (_DWORD)this + 320,
    (unsigned int)&unk_180383968,
    (unsigned int)&v3,
    (unsigned int)&v5,
    1);
  return this;
}
