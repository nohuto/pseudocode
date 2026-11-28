/*
 * XREFs of ??0CFolderShortcut@@QAE@XZ @ 0x69BB6E9A
 * Callers:
 *     _CFolderShortcut_CreateInstance@12 @ 0x69BB9A50 (_CFolderShortcut_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CFolderShortcut *__thiscall CFolderShortcut::CFolderShortcut(CFolderShortcut *this)
{
  *(_DWORD *)this = &CFolderShortcut::`vftable'{for `IShellFolder3'};
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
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
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 27) = 16;
  *((GUID *)this + 7) = CLSID_FolderShortcut;
  *((_DWORD *)this + 32) = 0;
  return this;
}
