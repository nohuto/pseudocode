/*
 * XREFs of ?GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x18025F538
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ED7EC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18025FFF8 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetTemplateResource(
        PublisherManifestResource *this,
        const struct TemplateResource *a2,
        struct TemplateResourceData *a3)
{
  const struct TemplateResource *v4; // r10
  unsigned int v6; // eax
  __int64 v7; // r11

  v4 = a2;
  if ( *(_DWORD *)a2 != 1347241300 )
    return 13LL;
  v6 = *((_DWORD *)a2 + 3);
  if ( *((_DWORD *)a2 + 2) > v6 )
    return 13LL;
  v7 = 0LL;
  if ( v6 )
  {
    if ( v6 > 0xCCCCCCC
      || !ResourceHolder::ValidateBytes((PublisherManifestResource *)((char *)this + 128), *((_DWORD *)a2 + 4), 20 * v6) )
    {
      return 13LL;
    }
  }
  *(_OWORD *)((char *)a3 + 36) = *(_OWORD *)((char *)v4 + 24);
  *((_DWORD *)a3 + 8) = *((_DWORD *)v4 + 5);
  *(_QWORD *)a3 = (char *)v4 + 40;
  *((_DWORD *)a3 + 2) = *((_DWORD *)v4 + 1) - 40;
  *((_DWORD *)a3 + 3) = *((_DWORD *)v4 + 2);
  *((_DWORD *)a3 + 4) = *((_DWORD *)v4 + 3);
  if ( *((_DWORD *)v4 + 3) != (_DWORD)v7 )
    v7 = *((_QWORD *)this + 16) + *((unsigned int *)v4 + 4);
  *((_QWORD *)a3 + 3) = v7;
  return 0LL;
}
