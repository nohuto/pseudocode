/*
 * XREFs of ??0CCommandFolderEnum@@QAE@KPAVCCommandFolder@@@Z @ 0x698F4A17
 * Callers:
 *     ?EnumObjects@CCommandFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698F49A0 (-EnumObjects@CCommandFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

CCommandFolderEnum *__thiscall CCommandFolderEnum::CCommandFolderEnum(
        CCommandFolderEnum *this,
        unsigned int a2,
        struct CCommandFolder *a3)
{
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
  *((_DWORD *)this + 3) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 5) = a3;
  *((_DWORD *)this + 7) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 7);
  return this;
}
