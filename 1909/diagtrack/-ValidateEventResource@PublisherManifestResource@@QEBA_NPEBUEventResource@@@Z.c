/*
 * XREFs of ?ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z @ 0x18028F074
 * Callers:
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x18028E3AC (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18028F01C (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 */

bool __fastcall PublisherManifestResource::ValidateEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2)
{
  const struct EventResource *v2; // r10
  ResourceHolder *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx
  int v6; // r11d
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  bool result; // al

  v2 = a2;
  v3 = (PublisherManifestResource *)((char *)this + 128);
  v4 = *((_DWORD *)a2 + 5);
  result = 0;
  if ( !v4 || ResourceHolder::ValidateBytes(v3, v4, 40) )
  {
    v5 = *((_DWORD *)v2 + 6);
    v6 = 12;
    if ( !v5 || ResourceHolder::ValidateBytes(v3, v5, 12) )
    {
      v7 = *((_DWORD *)v2 + 7);
      if ( !v7 || ResourceHolder::ValidateBytes(v3, v7, v6) )
      {
        v8 = *((_DWORD *)v2 + 8);
        if ( !v8 || ResourceHolder::ValidateBytes(v3, v8, 28) )
        {
          v9 = *((_DWORD *)v2 + 9);
          if ( !v9 || v9 <= 0x3FFFFFFF && ResourceHolder::ValidateBytes(v3, *((_DWORD *)v2 + 10), 4 * v9) )
            return 1;
        }
      }
    }
  }
  return result;
}
