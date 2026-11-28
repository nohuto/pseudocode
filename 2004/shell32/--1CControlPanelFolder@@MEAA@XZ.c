/*
 * XREFs of ??1CControlPanelFolder@@MEAA@XZ @ 0x180057C7C
 * Callers:
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180057C40 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x1800581B4 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 */

void __fastcall CControlPanelFolder::~CControlPanelFolder(CControlPanelFolder *this)
{
  HDSA *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx

  *(_QWORD *)this = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 6) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 8) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *((_QWORD *)this + 9) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 10) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 11) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 12) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  v2 = (HDSA *)((char *)this + 184);
  v3 = 5LL;
  do
  {
    g_pfn_DSA_DestroyCallback(*v2++, CControlPanelFolder::_DestroyExtPropsRegValEntry, 0LL);
    --v3;
  }
  while ( v3 );
  CPLD_Destroy((CControlPanelFolder *)((char *)this + 144));
  CoTaskMemFree(*((LPVOID *)this + 13));
  v4 = (void *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 16) = 0LL;
  }
  SHWeakReleaseInterface((char *)this + 32, (char *)this + 112);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
