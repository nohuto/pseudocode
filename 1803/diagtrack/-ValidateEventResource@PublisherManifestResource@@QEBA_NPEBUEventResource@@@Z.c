/*
 * XREFs of ?ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z @ 0x1801F4E90
 * Callers:
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x1801F42BC (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x1801F4E44 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 */

bool __fastcall PublisherManifestResource::ValidateEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2)
{
  const struct EventResource *v2; // r10
  ResourceHolder *v3; // rcx
  unsigned int v4; // edx
  bool result; // al
  unsigned int v6; // edx
  int v7; // r11d
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // r8d

  v2 = a2;
  v3 = (PublisherManifestResource *)((char *)this + 112);
  v4 = *((_DWORD *)a2 + 5);
  result = 0;
  if ( !v4 || ResourceHolder::ValidateBytes(v3, v4, 40) )
  {
    v6 = *((_DWORD *)v2 + 6);
    v7 = 12;
    if ( !v6 || ResourceHolder::ValidateBytes(v3, v6, 12) )
    {
      v8 = *((_DWORD *)v2 + 7);
      if ( !v8 || ResourceHolder::ValidateBytes(v3, v8, v7) )
      {
        v9 = *((_DWORD *)v2 + 8);
        if ( !v9 || ResourceHolder::ValidateBytes(v3, v9, 28) )
        {
          v10 = *((_DWORD *)v2 + 9);
          if ( !v10 || v10 <= 0x3FFFFFFF && ResourceHolder::ValidateBytes(v3, *((_DWORD *)v2 + 10), 4 * v10) )
            return 1;
        }
      }
    }
  }
  return result;
}
