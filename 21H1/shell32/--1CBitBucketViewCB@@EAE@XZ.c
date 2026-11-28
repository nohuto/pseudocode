/*
 * XREFs of ??1CBitBucketViewCB@@EAE@XZ @ 0x69AF1F69
 * Callers:
 *     ??_ECBitBucketViewCB@@EAEPAXI@Z @ 0x69AF20F3 (--_ECBitBucketViewCB@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBitBucketViewCB::~CBitBucketViewCB(CBitBucketViewCB *this)
{
  CBitBucket *v2; // [esp-4h] [ebp-1Ch]

  v2 = (CBitBucket *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  CBitBucket::Release(v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 8),
    *((_DWORD *)this + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
