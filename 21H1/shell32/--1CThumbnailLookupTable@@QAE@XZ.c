/*
 * XREFs of ??1CThumbnailLookupTable@@QAE@XZ @ 0x698CD92D
 * Callers:
 *     ??_GCThumbnailLookupTable@@QAEPAXI@Z @ 0x698CDC89 (--_GCThumbnailLookupTable@@QAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QAEXXZ @ 0x698CD4CE (-ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QAEXXZ.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z @ 0x698CD647 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z.c)
 *     ?Release@CTLTStore@@UAGKXZ @ 0x698CDA30 (-Release@CTLTStore@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThumbnailLookupTable::~CThumbnailLookupTable(CThumbnailLookupTable *this)
{
  bool v2; // sf
  int v3; // ecx
  CTLTStore *v4; // eax

  v2 = *((int *)this + 2) < 0;
  *(_DWORD *)this = &CThumbnailLookupTable::`vftable';
  if ( !v2 )
  {
    CThumbnailLookupTable::_ClearThumbnailExtraction(this, -1, (unsigned int)this);
    CThumbnailLookupTable::ClearAllNewSystemIconExtractions(this);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  v3 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  v4 = (CTLTStore *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v4 )
    CTLTStore::Release(v4);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 12);
}
