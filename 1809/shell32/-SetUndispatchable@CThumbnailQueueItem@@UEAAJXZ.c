/*
 * XREFs of ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1804295A0
 * Callers:
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180264210 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180265B80 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1804295A0 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1804295A0 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

__int64 __fastcall CThumbnailQueueItem::SetUndispatchable(CThumbnailQueueItem *this)
{
  __int64 result; // rax
  CThumbnailQueueItem *v2; // rcx

  result = 0LL;
  *((_BYTE *)this + 16) = 0;
  v2 = (CThumbnailQueueItem *)*((_QWORD *)this + 15);
  if ( v2 )
    return CThumbnailQueueItem::SetUndispatchable(v2);
  return result;
}
