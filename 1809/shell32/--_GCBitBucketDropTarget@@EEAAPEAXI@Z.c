/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802E7A90
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z @ 0x180127940 (--_ECBitBucketDropTarget@@G7EAAPEAXI@Z.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1802E9DB0 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B9C10 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x1801079BC (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(
        CBitBucketDropTarget *this,
        char a2)
{
  *(_QWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBitBucketDropTarget::`vftable';
  CBitBucket::Release(*((CBitBucket **)this + 12));
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
