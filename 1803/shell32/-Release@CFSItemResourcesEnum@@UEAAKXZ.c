/*
 * XREFs of ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x1803B8150
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803B6330 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 */

__int64 __fastcall CFSItemResourcesEnum::Release(CFSItemResourcesEnum *this)
{
  bool v1; // zf
  unsigned int v3; // edi
  struct _DSA *v4; // rcx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CFSItemResourcesEnum::`vftable';
    v4 = (struct _DSA *)*((_QWORD *)this + 2);
    if ( v4 )
    {
      DSA_Destroy(v4);
      *((_QWORD *)this + 2) = 0LL;
    }
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
