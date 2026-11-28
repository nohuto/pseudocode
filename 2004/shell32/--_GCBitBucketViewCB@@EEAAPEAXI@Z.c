/*
 * XREFs of ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18031ED34
 * Callers:
 *     ??_ECBitBucketViewCB@@GCA@EAAPEAXI@Z @ 0x180131250 (--_ECBitBucketViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800A4780 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180106814 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CBitBucketViewCB *__fastcall CBitBucketViewCB::`scalar deleting destructor'(CBitBucketViewCB *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  *(_QWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  CBitBucket::Release(*((CBitBucket **)this + 10), a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 16LL))(*((_QWORD *)this + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
