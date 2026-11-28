/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802ECD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003DC60 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x180267D3C (--1CFSIDLData@@UEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  void *v4; // rdx

  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 264));
  CFSIDLData::~CFSIDLData(this, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
