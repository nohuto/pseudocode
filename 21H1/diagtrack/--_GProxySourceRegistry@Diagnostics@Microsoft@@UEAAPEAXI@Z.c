/*
 * XREFs of ??_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180268CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DC23C (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::ProxySourceRegistry::`scalar deleting destructor'(
        wil::details **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9

  v5 = a2;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(this + 40, a2, a3, a4);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(this + 1, v6, v7, v8);
  *this = (wil::details *)&Microsoft::Diagnostics::IProxySource::`vftable';
  if ( (v5 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x278);
  return this;
}
