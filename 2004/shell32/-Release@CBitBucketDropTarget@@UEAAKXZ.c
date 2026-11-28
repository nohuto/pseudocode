/*
 * XREFs of ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x180321100
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18008EBA0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucketDropTarget@@W7EAAKXZ @ 0x1801313E0 (-Release@CBitBucketDropTarget@@W7EAAKXZ.c)
 *     ?Release@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x1801313F0 (-Release@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18031EC68 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Release(CBitBucketDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CBitBucketDropTarget::`scalar deleting destructor'(this, 1LL);
  return v1;
}
