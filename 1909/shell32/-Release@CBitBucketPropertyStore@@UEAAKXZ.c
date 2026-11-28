/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802EF110
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x18011D7C0 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F15CC (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x1802ECDDC (--_GCBitBucketPropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBitBucketPropertyStore::`scalar deleting destructor'(this);
  return v1;
}
