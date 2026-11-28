/*
 * XREFs of ??0CCopyMoveToMenu@@QAE@I@Z @ 0x69C728F7
 * Callers:
 *     _CCopyToMenu_CreateInstance@12 @ 0x69C74D70 (_CCopyToMenu_CreateInstance@12.c)
 *     _CMoveToMenu_CreateInstance@12 @ 0x69C74E50 (_CMoveToMenu_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CCopyMoveToMenu *__thiscall CCopyMoveToMenu::CCopyMoveToMenu(CCopyMoveToMenu *this, unsigned int a2)
{
  CCopyMoveToMenu *result; // eax

  *((_DWORD *)this + 6) = a2;
  result = this;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  return result;
}
