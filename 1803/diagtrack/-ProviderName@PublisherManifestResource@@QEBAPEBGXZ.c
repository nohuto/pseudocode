/*
 * XREFs of ?ProviderName@PublisherManifestResource@@QEBAPEBGXZ @ 0x1801F4B2C
 * Callers:
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEBG_N@Z @ 0x180192078 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 * Callees:
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x1801F43C4 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 */

const unsigned __int16 *__fastcall PublisherManifestResource::ProviderName(PublisherManifestResource *this)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  unsigned int v4; // edx
  __int64 v5; // r9
  __int64 v6; // r8
  const struct ProvAttribsResource *v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)this + 13);
  v2 = 0LL;
  if ( v1 )
  {
    v4 = *(_DWORD *)(v1 + 8);
    v5 = v1 + 12;
    while ( v4 )
    {
      v6 = v4 >> 1;
      v7 = (const struct ProvAttribsResource *)(v5 + 8 * v6);
      if ( *(_DWORD *)v7 > 0x10000001u )
      {
        v4 >>= 1;
      }
      else
      {
        if ( *(_DWORD *)v7 == 268435457 )
          goto LABEL_9;
        v5 += 8LL * (unsigned int)(v6 + 1);
        v4 += -1 - v6;
      }
    }
    v7 = 0LL;
LABEL_9:
    if ( v7
      && !(unsigned int)PublisherManifestResource::GetProvAttribsResource(
                          this,
                          v7,
                          (struct ProvAttribsResourceData *)v9) )
    {
      return (const unsigned __int16 *)v10;
    }
  }
  return (const unsigned __int16 *)v2;
}
