/*
 * XREFs of ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x18028EDE0
 * Callers:
 *     ?Release@CBitBucketDropTarget@@W7EAAKXZ @ 0x1800F12F0 (-Release@CBitBucketDropTarget@@W7EAAKXZ.c)
 *     ?Release@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x1800F1300 (-Release@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18028D100 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18028C8FC (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Release(CBitBucketDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CBitBucketDropTarget::`scalar deleting destructor'(this, 1);
  return v1;
}
