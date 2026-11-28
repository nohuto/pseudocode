/*
 * XREFs of ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1801F53FC
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1801F5E48 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ProviderName@PublisherManifestResource@@QEBAPEB_WXZ @ 0x18028ECB8 (-ProviderName@PublisherManifestResource@@QEBAPEB_WXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(
        __int64 a1,
        __int64 *a2,
        const wchar_t *a3)
{
  __int64 v5; // rax
  const wchar_t *v6; // rax
  unsigned __int64 v7; // r8

  v5 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v5;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  v6 = PublisherManifestResource::ProviderName(*(PublisherManifestResource **)a1);
  if ( v6 )
    a3 = v6;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  std::wstring::assign((char *)(a1 + 8), a3, v7);
  return a1;
}
