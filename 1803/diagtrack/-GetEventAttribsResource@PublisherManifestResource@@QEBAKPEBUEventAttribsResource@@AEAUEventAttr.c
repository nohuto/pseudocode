/*
 * XREFs of ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x1801F4264
 * Callers:
 *     ?EventName@PublisherManifestResource@@QEBAPEBGGE@Z @ 0x1801F40D0 (-EventName@PublisherManifestResource@@QEBAPEBGGE@Z.c)
 * Callees:
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x1801F4F24 (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventAttribsResource(
        PublisherManifestResource *this,
        const struct EventAttribsResource *a2,
        struct EventAttribsResourceData *a3)
{
  _QWORD *v5; // rsi

  if ( (*(_BYTE *)a2 & 0xF0) != 0x10 )
    return 13LL;
  v5 = (_QWORD *)((char *)this + 112);
  if ( !ResourceHolder::ValidateWstr((PublisherManifestResource *)((char *)this + 112), *((_DWORD *)a2 + 1)) )
    return 13LL;
  *(_DWORD *)a3 = *(_DWORD *)a2;
  *((_QWORD *)a3 + 1) = *v5 + *((unsigned int *)a2 + 1);
  return 0LL;
}
