/*
 * XREFs of ??_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180234D30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B1188 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::`scalar deleting destructor'(
        Microsoft::Diagnostics::ProxySourceRegistry *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9

  v5 = a2;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::ProxySourceRegistry *)((char *)this + 320),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::ProxySourceRegistry *)((char *)this + 8),
    v6,
    v7,
    v8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
  if ( (v5 & 1) != 0 )
    operator delete(this);
  return this;
}
