/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ @ 0x1800E66A4
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800E6810 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     Pidl_Set @ 0x1800BBF3C (Pidl_Set.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180107B80 (-Release@CShellUrl@@UEAAKXZ.c)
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
  SafeRelease<IShellView>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  Pidl_Set((volatile __int64 *)this + 10, 0LL);
  Pidl_Set((volatile __int64 *)this + 11, 0LL);
  v2 = (CShellUrl *)*((_QWORD *)this + 78);
  if ( v2 )
    CShellUrl::Release(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 81);
}
