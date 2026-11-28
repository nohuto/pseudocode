/*
 * XREFs of ??1CControlPanelFolder@@MAE@XZ @ 0x699463A4
 * Callers:
 *     ??_ECControlPanelFolder@@MAEPAXI@Z @ 0x69946380 (--_ECControlPanelFolder@@MAEPAXI@Z.c)
 * Callees:
 *     ?CPLD_Destroy@@YGXPAUControlData@@@Z @ 0x69946475 (-CPLD_Destroy@@YGXPAUControlData@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelFolder::~CControlPanelFolder(CControlPanelFolder *this)
{
  HDSA *v2; // edi
  int v3; // ebx
  struct ControlData *v4; // [esp+0h] [ebp-1Ch]

  *(_DWORD *)this = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  v2 = (HDSA *)((char *)this + 96);
  *((_DWORD *)this + 4) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 5) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 6) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 7) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 8) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *((_DWORD *)this + 9) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 10) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 11) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)this + 12) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  v3 = 5;
  do
  {
    DSA_DestroyCallback(*v2++, (PFNDAENUMCALLBACK)CControlPanelFolder::_DestroyExtPropsRegValEntry, 0);
    --v3;
  }
  while ( v3 );
  CPLD_Destroy(v4);
  CoTaskMemFree(*((LPVOID *)this + 13));
  if ( *((_DWORD *)this + 16) )
  {
    DeleteObject(*((HGDIOBJ *)this + 16));
    *((_DWORD *)this + 16) = 0;
  }
  SHWeakReleaseInterface((char *)this + 16, (char *)this + 56);
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
}
