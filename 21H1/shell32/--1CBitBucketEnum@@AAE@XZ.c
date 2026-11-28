/*
 * XREFs of ??1CBitBucketEnum@@AAE@XZ @ 0x69AF1EE8
 * Callers:
 *     ?Release@CBitBucketEnum@@UAGKXZ @ 0x69AF3F00 (-Release@CBitBucketEnum@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBitBucketEnum::~CBitBucketEnum(CBitBucketEnum *this)
{
  HDPA *v2; // edi
  CBitBucket *v3; // [esp-4h] [ebp-20h]

  v2 = (HDPA *)((char *)this + 12);
  *(_DWORD *)this = &CBitBucketEnum::`vftable';
  if ( *((_DWORD *)this + 3) )
  {
    DPA_DestroyCallback(*v2, DPA_ILFreeCB<void>, 0);
    *v2 = 0;
  }
  v3 = (CBitBucket *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 4) = 0;
  CBitBucket::Release(v3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 8),
    *((_DWORD *)this + 6));
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
}
