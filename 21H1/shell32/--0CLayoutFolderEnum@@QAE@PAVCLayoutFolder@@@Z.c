/*
 * XREFs of ??0CLayoutFolderEnum@@QAE@PAVCLayoutFolder@@@Z @ 0x69B1325D
 * Callers:
 *     ?EnumObjects@CLayoutFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B13A50 (-EnumObjects@CLayoutFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

CLayoutFolderEnum *__thiscall CLayoutFolderEnum::CLayoutFolderEnum(CLayoutFolderEnum *this, struct CLayoutFolder *a2)
{
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 5) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 11);
  return this;
}
