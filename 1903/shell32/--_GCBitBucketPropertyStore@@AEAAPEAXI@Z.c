/*
 * XREFs of ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x1802ED63C
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802EF970 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180097BF0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
  operator delete(this);
  return this;
}
