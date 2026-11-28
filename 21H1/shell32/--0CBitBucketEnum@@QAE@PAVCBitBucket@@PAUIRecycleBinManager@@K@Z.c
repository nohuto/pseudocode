/*
 * XREFs of ??0CBitBucketEnum@@QAE@PAVCBitBucket@@PAUIRecycleBinManager@@K@Z @ 0x69AF1D5E
 * Callers:
 *     ?EnumObjects@CBitBucket@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69AF2D90 (-EnumObjects@CBitBucket@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CBitBucketEnum *__thiscall CBitBucketEnum::CBitBucketEnum(
        CBitBucketEnum *this,
        struct CBitBucket *a2,
        struct IRecycleBinManager *a3,
        unsigned int a4)
{
  *(_DWORD *)this = &CBitBucketEnum::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = a4;
  *((_DWORD *)this + 6) = a3;
  _InterlockedIncrement((volatile signed __int32 *)(*((_DWORD *)this + 2) + 40));
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 4),
    *((_DWORD *)this + 6));
  return this;
}
