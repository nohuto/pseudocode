/*
 * XREFs of ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x18025F2A8
 * Callers:
 *     ?EventName@PublisherManifestResource@@QEBAPEB_WGE@Z @ 0x18025F0C0 (-EventName@PublisherManifestResource@@QEBAPEB_WGE@Z.c)
 * Callees:
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x180260168 (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventAttribsResource(
        PublisherManifestResource *this,
        const struct EventAttribsResource *a2,
        struct EventAttribsResourceData *a3)
{
  _QWORD *v5; // rsi

  if ( (*(_BYTE *)a2 & 0xF0) != 0x10 )
    return 13LL;
  v5 = (_QWORD *)((char *)this + 128);
  if ( !ResourceHolder::ValidateWstr((PublisherManifestResource *)((char *)this + 128), *((_DWORD *)a2 + 1)) )
    return 13LL;
  *(_DWORD *)a3 = *(_DWORD *)a2;
  *((_QWORD *)a3 + 1) = *v5 + *((unsigned int *)a2 + 1);
  return 0LL;
}
