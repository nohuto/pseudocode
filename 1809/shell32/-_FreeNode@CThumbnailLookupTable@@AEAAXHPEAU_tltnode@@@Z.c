/*
 * XREFs of ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1802662DC
 * Callers:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x1802646EC (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x180263ED4 (-ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x180263F60 (-ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180265B80 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 */

void __fastcall CThumbnailLookupTable::_FreeNode(CThumbnailLookupTable *this, int a2, struct _tltnode *a3)
{
  CThumbnailLookupTable::_ClearThumbnailExtraction(this, a2);
  CThumbnailLookupTable::ClearNewSystemIconExtraction(this, a2);
  CThumbnailLookupTable::ClearOverlayExtraction(this, a2);
  *((_DWORD *)a3 + 1) = 2;
  *((_DWORD *)a3 + 2) = *((_DWORD *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)a3 + 13);
  *((_DWORD *)this + 7) = a2;
}
