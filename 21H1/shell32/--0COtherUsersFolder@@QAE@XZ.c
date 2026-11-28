/*
 * XREFs of ??0COtherUsersFolder@@QAE@XZ @ 0x6995FB12
 * Callers:
 *     _COtherUsersFolder_CreateInstance@12 @ 0x6995FA80 (_COtherUsersFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

COtherUsersFolder *__thiscall COtherUsersFolder::COtherUsersFolder(COtherUsersFolder *this)
{
  COtherUsersFolder *result; // eax

  *(_DWORD *)this = &COtherUsersFolder::`vftable'{for `CItemIDFactory<ITEM_ID,427229478>'};
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 17) = 0;
  result = this;
  *((_DWORD *)this + 2) = &COtherUsersFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 3) = &COtherUsersFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 4) = &COtherUsersFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_DWORD *)this + 5) = &COtherUsersFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 6) = &COtherUsersFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)this + 7) = &COtherUsersFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)this + 8) = &COtherUsersFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 9) = &COtherUsersFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_DWORD *)this + 10) = &COtherUsersFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_DWORD *)this + 11) = &COtherUsersFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
  *((_DWORD *)this + 14) = &COtherUsersFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 16) = 1;
  return result;
}
