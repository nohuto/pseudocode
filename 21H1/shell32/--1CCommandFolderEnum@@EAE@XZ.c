/*
 * XREFs of ??1CCommandFolderEnum@@EAE@XZ @ 0x698EBB44
 * Callers:
 *     ??_GCCommandFolderEnum@@EAEPAXI@Z @ 0x698EBB20 (--_GCCommandFolderEnum@@EAEPAXI@Z.c)
 * Callees:
 *     ?Release@CCommandFolder@@UAGKXZ @ 0x698EBC20 (-Release@CCommandFolder@@UAGKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommandFolderEnum::~CCommandFolderEnum(CCommandFolderEnum *this)
{
  CCommandFolder *v2; // [esp-4h] [ebp-18h]

  v2 = (CCommandFolder *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
  *((_DWORD *)this + 3) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
  CCommandFolder::Release(v2);
  *((_DWORD *)this + 3) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 16);
  *(_DWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
}
