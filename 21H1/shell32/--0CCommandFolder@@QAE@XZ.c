/*
 * XREFs of ??0CCommandFolder@@QAE@XZ @ 0x698EBC6C
 * Callers:
 *     _CCommandFolder_CreateInstance@12 @ 0x698EBBB0 (_CCommandFolder_CreateInstance@12.c)
 *     ?_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BBE81B (-_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CCommandFolder *__thiscall CCommandFolder::CCommandFolder(CCommandFolder *this)
{
  *(_DWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  *((_DWORD *)this + 7) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 8) = 0;
  return this;
}
