/*
 * XREFs of ??1CFolderShortcut@@AAE@XZ @ 0x69BB6F50
 * Callers:
 *     ?Release@CFolderShortcut@@UAGKXZ @ 0x69BB8950 (-Release@CFolderShortcut@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476 (-_ClearState@CFolderShortcut@@AAEXXZ.c)
 */

void __thiscall CFolderShortcut::~CFolderShortcut(CFolderShortcut *this)
{
  *(_DWORD *)this = &CFolderShortcut::`vftable'{for `IShellFolder3'};
  *((_DWORD *)this + 1) = &CFolderShortcut::`vftable'{for `IPersistFolder3'};
  *((_DWORD *)this + 2) = &CFolderShortcut::`vftable'{for `IShellLinkA'};
  *((_DWORD *)this + 3) = &CFolderShortcut::`vftable'{for `IShellLinkW'};
  *((_DWORD *)this + 4) = &CFolderShortcut::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 5) = &CFolderShortcut::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 6) = &CFolderShortcut::`vftable'{for `IQueryInfo'};
  *((_DWORD *)this + 7) = &CFolderShortcut::`vftable'{for `IPersistStreamInit'};
  *((_DWORD *)this + 8) = &CFolderShortcut::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 9) = &CFolderShortcut::`vftable'{for `IBrowserFrameOptions'};
  *((_DWORD *)this + 10) = &CFolderShortcut::`vftable'{for `IDelegateFolder'};
  *((_DWORD *)this + 11) = &CFolderShortcut::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)this + 12) = &CFolderShortcut::`vftable'{for `ISetWrapperFolder'};
  *((_DWORD *)this + 13) = &CFolderShortcut::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 14) = &CFolderShortcut::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 15) = &CFolderShortcut::`vftable'{for `IExplorerPaneVisibility'};
  CFolderShortcut::_ClearState(this);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 24);
}
