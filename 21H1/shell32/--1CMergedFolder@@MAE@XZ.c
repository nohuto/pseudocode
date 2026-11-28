/*
 * XREFs of ??1CMergedFolder@@MAE@XZ @ 0x69B5DE75
 * Callers:
 *     ??1CCDBurnFolder@@MAE@XZ @ 0x69B5DD91 (--1CCDBurnFolder@@MAE@XZ.c)
 *     ??_GCMergedFolder@@MAEPAXI@Z @ 0x69B5E060 (--_GCMergedFolder@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeObjects@CMergedFolder@@AAEXXZ @ 0x69B66B05 (-_FreeObjects@CMergedFolder@@AAEXXZ.c)
 */

void __thiscall CMergedFolder::~CMergedFolder(CMergedFolder *this)
{
  *(_DWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *((_DWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_DWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_DWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_DWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_DWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  g_pfn_DPA_EnumCallback(*((HDPA *)this + 12), CMergedFolder::_SetOwnerProc, 0);
  CMergedFolder::_FreeObjects(this);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 20);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 14);
  CoTaskMemFree(*((LPVOID *)this + 11));
  DPA_DestroyCallback(*((HDPA *)this + 12), CMergedFolder::_DestroyNamespacesProc, 0);
  *((_DWORD *)this + 12) = 0;
}
