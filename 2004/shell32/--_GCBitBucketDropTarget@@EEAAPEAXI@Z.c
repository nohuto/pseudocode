/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18031EC68
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z @ 0x180131240 (--_ECBitBucketDropTarget@@G7EAAPEAXI@Z.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x180321100 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800A4780 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x180459104 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(
        CBitBucketDropTarget *this,
        __int64 a2)
{
  char v3; // bl

  *(_QWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  v3 = a2;
  *((_QWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBitBucketDropTarget::`vftable';
  CBitBucket::Release(*((CBitBucket **)this + 12), a2);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
