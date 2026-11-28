/*
 * XREFs of ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x1802E7AF4
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802E9E20 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B9C10 (-Release@CBitBucket@@UEAAKXZ.c)
 */

CBitBucketPropertyStore *__fastcall CBitBucketPropertyStore::`scalar deleting destructor'(
        CBitBucketPropertyStore *this)
{
  CBitBucket *v2; // rcx

  *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v2 = (CBitBucket *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CBitBucket::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
