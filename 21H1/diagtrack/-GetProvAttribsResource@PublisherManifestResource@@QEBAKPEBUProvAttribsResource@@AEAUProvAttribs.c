/*
 * XREFs of ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x1801139F4
 * Callers:
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x180113918 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 * Callees:
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180112F30 (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x180113CD8 (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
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
    v7 = ResourceHolder::ValidateRecord<unsigned char>((_DWORD *)this + 32, *((_DWORD *)a2 + 1), 16);
  }
  if ( !v7 )
    return 13LL;
  *(_DWORD *)a3 = *(_DWORD *)a2;
  *((_QWORD *)a3 + 1) = *v6 + *((unsigned int *)a2 + 1);
  return 0LL;
}
