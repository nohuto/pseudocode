/*
 * XREFs of ?Release@CQueueItem@@UEAAKXZ @ 0x1802652E0
 * Callers:
 *     ?Release@CQueueItem@@W7EAAKXZ @ 0x18012C780 (-Release@CQueueItem@@W7EAAKXZ.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x180263954 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180264210 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180265B80 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueueItem::Release(CQueueItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (*(void (__fastcall **)(CQueueItem *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
