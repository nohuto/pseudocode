/*
 * XREFs of ??1CLegacyViewState@@QEAA@XZ @ 0x18047B524
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x180407E58 (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800159C0 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 */

void __fastcall CLegacyViewState::~CLegacyViewState(HLOCAL *this)
{
  struct _DPA *v2; // rcx

  LocalFree(this[2]);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this);
  v2 = (struct _DPA *)this[1];
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    this[1] = 0LL;
  }
  if ( *this )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this);
}
