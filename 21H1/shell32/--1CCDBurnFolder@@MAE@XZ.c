/*
 * XREFs of ??1CCDBurnFolder@@MAE@XZ @ 0x69B5DD91
 * Callers:
 *     ??_GCCDBurnFolder@@MAEPAXI@Z @ 0x69B5DF40 (--_GCCDBurnFolder@@MAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CMergedFolder@@MAE@XZ @ 0x69B5DE75 (--1CMergedFolder@@MAE@XZ.c)
 *     ?Release@CMergedFolder@@UAGKXZ @ 0x69B5ECE0 (-Release@CMergedFolder@@UAGKXZ.c)
 */

void __thiscall CCDBurnFolder::~CCDBurnFolder(CCDBurnFolder *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 28) == 0;
  *(_DWORD *)this = &CCDBurnFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 1) = &CCDBurnFolder::`vftable'{for `IStorage'};
  *((_DWORD *)this + 2) = &CCDBurnFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_DWORD *)this + 3) = &CCDBurnFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 4) = &CCDBurnFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 5) = &CCDBurnFolder::`vftable'{for `IShellService'};
  *((_DWORD *)this + 6) = &CCDBurnFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_DWORD *)this + 7) = &CCDBurnFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)this + 8) = &CCDBurnFolder::`vftable'{for `ILocalizableItemParent'};
  *((_DWORD *)this + 9) = &CCDBurnFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 25) = &CCDBurnFolder::`vftable'{for `IItemNameLimits'};
  *((_DWORD *)this + 26) = &CCDBurnFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 27) = &CCDBurnFolder::`vftable'{for `IExplorerPaneVisibility'};
  if ( !v2 )
    CMergedFolder::Release(*((CMergedFolder **)this + 28));
  CoTaskMemFree(*((LPVOID *)this + 29));
  CMergedFolder::~CMergedFolder(this);
}
