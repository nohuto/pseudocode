/*
 * XREFs of ??0CHomeGroupUserGroupedFolder@@QEAA@XZ @ 0x18045FF70
 * Callers:
 *     ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180334AB0 (-_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CHomeGroupUserGroupedFolder *__fastcall CHomeGroupUserGroupedFolder::CHomeGroupUserGroupedFolder(
        CHomeGroupUserGroupedFolder *this)
{
  CHomeGroupUserGroupedFolder *result; // rax

  *((_DWORD *)this + 28) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CHomeGroupUserGroupedFolder::`vftable'{for `CItemIDFactory<ITEM_ID,1495602435>'};
  *((_QWORD *)this + 2) = &CHomeGroupUserGroupedFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 3) = &CHomeGroupUserGroupedFolder::`vftable'{for `IShellFolder3'};
  *((_QWORD *)this + 4) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 5) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 6) = &CHomeGroupUserGroupedFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 7) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_QWORD *)this + 8) = &CHomeGroupUserGroupedFolder::`vftable'{for `INavigationRelatedItem'};
  *((_QWORD *)this + 9) = &CHomeGroupUserGroupedFolder::`vftable'{for `IViewResultRelatedItem'};
  *((_QWORD *)this + 10) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 11) = &CHomeGroupUserGroupedFolder::`vftable'{for `IDBFolderPriv'};
  *((_QWORD *)this + 12) = &CHomeGroupUserGroupedFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 13) = &CHomeGroupUserGroupedFolder::`vftable'{for `IExplorerPaneVisibility'};
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  return result;
}
