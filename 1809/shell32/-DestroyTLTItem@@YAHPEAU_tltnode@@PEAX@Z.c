/*
 * XREFs of ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180264210
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18026633C (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x1802652E0 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1804295A0 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

__int64 __fastcall DestroyTLTItem(__int64 *p, void *pData)
{
  unsigned int v3; // edi
  CThumbnailQueueItem **v4; // rbx

  SafeRelease<IUpdatableItemSet>(p + 10);
  SafeRelease<IUpdatableItemSet>(p + 13);
  SafeRelease<IUpdatableItemSet>(p + 11);
  v3 = 0;
  v4 = (CThumbnailQueueItem **)(p + 2);
  do
  {
    if ( *v4 )
    {
      CThumbnailQueueItem::SetUndispatchable(*v4);
      CQueueItem::Release(*v4);
      *v4 = 0LL;
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 8 );
  return 1LL;
}
