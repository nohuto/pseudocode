/*
 * XREFs of ??0CHomeGroupUserGroupedFolder@@QAE@XZ @ 0x69C4610D
 * Callers:
 *     _CHomeGroupUserGroupedFolder_CreateInstance@12 @ 0x69C49876 (_CHomeGroupUserGroupedFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CHomeGroupUserGroupedFolder *__thiscall CHomeGroupUserGroupedFolder::CHomeGroupUserGroupedFolder(
        CHomeGroupUserGroupedFolder *this)
{
  CHomeGroupUserGroupedFolder *result; // eax

  *(_DWORD *)this = &CHomeGroupUserGroupedFolder::`vftable'{for `CItemIDFactory<ITEM_ID,1495602435>'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CHomeGroupUserGroupedFolder::`vftable'{for `IPersistFolder3'};
  *((_DWORD *)this + 3) = &CHomeGroupUserGroupedFolder::`vftable'{for `IShellFolder3'};
  *((_DWORD *)this + 4) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)this + 5) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 6) = &CHomeGroupUserGroupedFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_DWORD *)this + 7) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)this + 8) = &CHomeGroupUserGroupedFolder::`vftable'{for `INavigationRelatedItem'};
  *((_DWORD *)this + 9) = &CHomeGroupUserGroupedFolder::`vftable'{for `IViewResultRelatedItem'};
  *((_DWORD *)this + 10) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 11) = &CHomeGroupUserGroupedFolder::`vftable'{for `IDBFolderPriv'};
  *((_DWORD *)this + 12) = &CHomeGroupUserGroupedFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 13) = &CHomeGroupUserGroupedFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 14) = 1;
  return result;
}
