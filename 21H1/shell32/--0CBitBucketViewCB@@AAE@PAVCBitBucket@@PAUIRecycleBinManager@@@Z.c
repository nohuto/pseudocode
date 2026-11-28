/*
 * XREFs of ??0CBitBucketViewCB@@AAE@PAVCBitBucket@@PAUIRecycleBinManager@@@Z @ 0x69AF1DBC
 * Callers:
 *     ?Create_CBitBucketViewCB@@YGJPAVCBitBucket@@PAUIRecycleBinManager@@PAPAUIShellFolderViewCB@@@Z @ 0x69AF27CD (-Create_CBitBucketViewCB@@YGJPAVCBitBucket@@PAUIRecycleBinManager@@PAPAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CBitBucketViewCB *__thiscall CBitBucketViewCB::CBitBucketViewCB(
        CBitBucketViewCB *this,
        struct CBitBucket *a2,
        struct IRecycleBinManager *a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 11), 179615);
  *(_DWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 4),
    *((_DWORD *)this + 12));
  return this;
}
