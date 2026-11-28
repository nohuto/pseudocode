/*
 * XREFs of ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleUndoUnit@@XZ @ 0x1802786A4
 * Callers:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180277AA8 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180278F08 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(struct _DPA **a1)
{
  struct _DPA *v1; // rcx
  int v2; // edx

  v1 = *a1;
  if ( v1 )
    v2 = *(_DWORD *)v1;
  else
    v2 = 0;
  if ( v2 <= 0 )
    return 0LL;
  else
    return g_pfn_DPA_DeletePtr(v1, v2 - 1);
}
