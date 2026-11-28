/*
 * XREFs of ??0CCDBurnFolder@@QAE@PAV0@@Z @ 0x69B5DBFC
 * Callers:
 *     ?_Create@CCDBurnFolder@@MAEJPAPAVCMergedFolder@@@Z @ 0x69B5EE60 (-_Create@CCDBurnFolder@@MAEJPAPAVCMergedFolder@@@Z.c)
 *     _CCDBurnFolder_CreateInstance@12 @ 0x69B5F440 (_CCDBurnFolder_CreateInstance@12.c)
 * Callees:
 *     ??0CMergedFolder@@QAE@PAV0@ABU_GUID@@K@Z @ 0x69B5DCDB (--0CMergedFolder@@QAE@PAV0@ABU_GUID@@K@Z.c)
 */

CCDBurnFolder *__thiscall CCDBurnFolder::CCDBurnFolder(CCDBurnFolder *this, struct CCDBurnFolder *a2)
{
  CMergedFolder::CMergedFolder(this, a2, &CLSID_CDBurnFolder, 1u);
  *((_DWORD *)this + 30) = -1;
  *((_DWORD *)this + 29) = 0;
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
  *((_DWORD *)this + 28) = a2;
  if ( a2 )
  {
    *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
    _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
  }
  return this;
}
