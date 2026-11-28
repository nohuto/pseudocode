/*
 * XREFs of ??_GCLayoutFolderEnum@@EAEPAXI@Z @ 0x69B13547
 * Callers:
 *     ??_ECLayoutFolderEnum@@G3AEPAXI@Z @ 0x699ACE70 (--_ECLayoutFolderEnum@@G3AEPAXI@Z.c)
 *     ?Release@CLayoutFolderEnum@@UAGKXZ @ 0x69B14C50 (-Release@CLayoutFolderEnum@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CLayoutFolder@@UAGKXZ @ 0x69B14C20 (-Release@CLayoutFolder@@UAGKXZ.c)
 */

CLayoutFolderEnum *__thiscall CLayoutFolderEnum::`scalar deleting destructor'(CLayoutFolderEnum *this, char a2)
{
  CLayoutFolder *v4; // [esp-4h] [ebp-18h]

  v4 = (CLayoutFolder *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(v4);
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
