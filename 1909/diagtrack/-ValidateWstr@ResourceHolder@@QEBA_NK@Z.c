/*
 * XREFs of ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x18028F160
 * Callers:
 *     ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x18028E34C (-GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttr.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x18028E4CC (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateWstr(ResourceHolder *this, unsigned int a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // r9d

  v2 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  v3 = v2 + *(_DWORD *)(*((_QWORD *)this + 2) + 4LL);
  return (a2 & 1) == 0
      && a2 >= v2
      && a2 < v3
      && (unsigned __int64)(v3 - a2) >> 1 != wcsnlen(
                                               (const wchar_t *)(*(_QWORD *)this + a2),
                                               (unsigned __int64)(v3 - a2) >> 1);
}
