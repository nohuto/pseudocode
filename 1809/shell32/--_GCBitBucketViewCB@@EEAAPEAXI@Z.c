/*
 * XREFs of ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802E7B4C
 * Callers:
 *     ??_ECBitBucketViewCB@@GCA@EAAPEAXI@Z @ 0x180127950 (--_ECBitBucketViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B9C10 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180101840 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CBitBucketViewCB *__fastcall CBitBucketViewCB::`scalar deleting destructor'(CBitBucketViewCB *this, char a2)
{
  *(_QWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  CBitBucket::Release(*((CBitBucket **)this + 10));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 16LL))(*((_QWORD *)this + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
