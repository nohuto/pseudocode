/*
 * XREFs of ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x18028E4CC
 * Callers:
 *     ?ProviderName@PublisherManifestResource@@QEBAPEB_WXZ @ 0x18028ECB8 (-ProviderName@PublisherManifestResource@@QEBAPEB_WXZ.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18028F01C (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x18028F160 (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetProvAttribsResource(
        PublisherManifestResource *this,
        const struct ProvAttribsResource *a2,
        struct ProvAttribsResourceData *a3)
{
  unsigned int v4; // eax
  _QWORD *v6; // rdi
  bool v7; // al

  v4 = *(_DWORD *)a2 & 0xF0000000;
  if ( v4 == 0x10000000 )
  {
    v6 = (_QWORD *)((char *)this + 128);
    v7 = ResourceHolder::ValidateWstr((PublisherManifestResource *)((char *)this + 128), *((_DWORD *)a2 + 1));
  }
  else
  {
    if ( v4 != 0x20000000 )
      return 13LL;
    v6 = (_QWORD *)((char *)this + 128);
    v7 = ResourceHolder::ValidateBytes((PublisherManifestResource *)((char *)this + 128), *((_DWORD *)a2 + 1), 0x10u);
  }
  if ( v7 )
  {
    *(_DWORD *)a3 = *(_DWORD *)a2;
    *((_QWORD *)a3 + 1) = *v6 + *((unsigned int *)a2 + 1);
    return 0LL;
  }
  return 13LL;
}
