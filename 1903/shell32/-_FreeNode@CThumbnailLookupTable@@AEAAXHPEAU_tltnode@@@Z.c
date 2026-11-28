/*
 * XREFs of ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x18026D0E8
 * Callers:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x18026B4FC (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x18026ACE0 (-ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x18026AD6C (-ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x18026C98C (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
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
