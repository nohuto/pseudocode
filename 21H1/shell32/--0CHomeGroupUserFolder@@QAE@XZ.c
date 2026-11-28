/*
 * XREFs of ??0CHomeGroupUserFolder@@QAE@XZ @ 0x69C61788
 * Callers:
 *     _CHomeGroupUserFolder_CreateInstance@12 @ 0x69C63B8C (_CHomeGroupUserFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CHomeGroupUserFolder *__thiscall CHomeGroupUserFolder::CHomeGroupUserFolder(CHomeGroupUserFolder *this)
{
  CHomeGroupUserFolder *result; // eax

  *(_DWORD *)this = &CHomeGroupUserFolder::`vftable'{for `CItemIDFactory<ITEM_ID,428278548>'};
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CHomeGroupUserFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 3) = &CHomeGroupUserFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 4) = &CHomeGroupUserFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)this + 5) = &CHomeGroupUserFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 6) = &CHomeGroupUserFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_DWORD *)this + 7) = &CHomeGroupUserFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
  *((_DWORD *)this + 10) = &CHomeGroupUserFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 11) = 1;
  return result;
}
