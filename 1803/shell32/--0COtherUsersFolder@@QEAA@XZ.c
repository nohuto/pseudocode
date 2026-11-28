/*
 * XREFs of ??0COtherUsersFolder@@QEAA@XZ @ 0x180027340
 * Callers:
 *     COtherUsersFolder_CreateInstance @ 0x1800270C0 (COtherUsersFolder_CreateInstance.c)
 * Callees:
 *     <none>
 */

COtherUsersFolder *__fastcall COtherUsersFolder::COtherUsersFolder(COtherUsersFolder *this)
{
  COtherUsersFolder *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *(_QWORD *)this = &COtherUsersFolder::`vftable'{for `CItemIDFactory<ITEM_ID,427229478>'};
  *((_QWORD *)this + 2) = &COtherUsersFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 3) = &COtherUsersFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 4) = &COtherUsersFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 5) = &COtherUsersFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 6) = &COtherUsersFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 7) = &COtherUsersFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 8) = &COtherUsersFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 9) = &COtherUsersFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_QWORD *)this + 10) = &COtherUsersFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 11) = &COtherUsersFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
  *((_QWORD *)this + 14) = &COtherUsersFolder::`vftable'{for `CObjectWithSite'};
  result = this;
  *((_DWORD *)this + 32) = 1;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
