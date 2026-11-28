/*
 * XREFs of ??1CACLIShellFolder@@AAE@XZ @ 0x698C227D
 * Callers:
 *     ?Release@CACLIShellFolder@@UAGKXZ @ 0x698C2250 (-Release@CACLIShellFolder@@UAGKXZ.c)
 *     _CACLIShellFolder_CreateInstance@12 @ 0x698EFE10 (_CACLIShellFolder_CreateInstance@12.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Release@CShellUrl@@UAGKXZ @ 0x698F3A50 (-Release@CShellUrl@@UAGKXZ.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  *(_DWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_DWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_DWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_DWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_DWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  SafeRelease<IFolderFilter>((int *)this + 8);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 9);
  Pidl_Set((char *)this + 40, 0);
  Pidl_Set((char *)this + 44, 0);
  if ( *((_DWORD *)this + 143) )
    CShellUrl::Release(*((CShellUrl **)this + 143));
  SafeRelease<ICapabilities>((char *)this + 592);
}
