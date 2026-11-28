/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802E9E20
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x180127B00 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EC39C (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x1802E7AF4 (--_GCBitBucketPropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBitBucketPropertyStore::`scalar deleting destructor'(this);
  return v1;
}
