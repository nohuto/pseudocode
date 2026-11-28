/*
 * XREFs of ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x1802ECDDC
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802EF110 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003DC60 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
