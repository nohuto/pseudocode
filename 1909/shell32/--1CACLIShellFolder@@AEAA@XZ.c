/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ @ 0x1800D6BAC
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800D6AF0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 * Callees:
 *     Pidl_Set @ 0x180045244 (Pidl_Set.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801005D0 (-Release@CShellUrl@@UEAAKXZ.c)
 */

void __fastcall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  CShellUrl *v2; // rcx

  *(_QWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_QWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_QWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_QWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  SafeRelease<IItemCollection>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  Pidl_Set((volatile __int64 *)this + 10, 0LL);
  Pidl_Set((volatile __int64 *)this + 11, 0LL);
  v2 = (CShellUrl *)*((_QWORD *)this + 78);
  if ( v2 )
    CShellUrl::Release(v2);
  SafeRelease<IShellItemArray>((char *)this + 648);
}
