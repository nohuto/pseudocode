/*
 * XREFs of ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1801039F8
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1801025D8 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x180103A8C (-FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x180103AD4 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(__int64 a1, __int64 *a2, _WORD *a3)
{
  __int64 v5; // rax
  const struct ProvAttribsResource *ProvAttrib; // rax
  PublisherManifestResource *v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  _WORD *v10; // [rsp+28h] [rbp-10h]

  v5 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v5;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  ProvAttrib = (const struct ProvAttribsResource *)PublisherManifestResource::FindProvAttrib(*(_QWORD *)a1, 268435457LL);
  if ( ProvAttrib
    && !PublisherManifestResource::GetProvAttribsResource(v7, ProvAttrib, (struct ProvAttribsResourceData *)v9)
    && v10 )
  {
    a3 = v10;
  }
  std::wstring::assign((void **)(a1 + 8), a3);
  return a1;
}
