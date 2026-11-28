/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ @ 0x1800D1BEC
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800D1B30 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 * Callees:
 *     Pidl_Set @ 0x18009EBB4 (Pidl_Set.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800D19D0 (-Release@CShellUrl@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  unsigned int v2; // edx
  CShellUrl *v3; // rcx

  *(_QWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_QWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_QWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_QWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  SafeRelease<IItemCollection>((char *)this + 64);
  SafeRelease<IUpdatableItemSet>((char *)this + 72);
  Pidl_Set((volatile __int64 *)this + 10, 0LL);
  Pidl_Set((volatile __int64 *)this + 11, 0LL);
  v3 = (CShellUrl *)*((_QWORD *)this + 78);
  if ( v3 )
    CShellUrl::Release(v3, v2);
  SafeRelease<IShellItemArray>((char *)this + 648);
}
