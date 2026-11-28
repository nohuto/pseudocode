/*
 * XREFs of ??1CBrowseForFolder@@AAE@XZ @ 0x69ABBE83
 * Callers:
 *     ?Release@CBrowseForFolder@@UAGKXZ @ 0x69ABC2E0 (-Release@CBrowseForFolder@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBrowseForFolder::~CBrowseForFolder(CBrowseForFolder *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CBrowseForFolder::`vftable'{for `IFolderFilter'};
  *((_DWORD *)this + 1) = &CBrowseForFolder::`vftable'{for `IFolderFilterSite'};
  *((_DWORD *)this + 2) = &CBrowseForFolder::`vftable'{for `INameSpaceTreeControlEvents'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  v2 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IFolderFilter>((int *)this + 12);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
}
