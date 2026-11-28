/*
 * XREFs of ??0CCopyAsPathMenu@@QAE@XZ @ 0x69C7282E
 * Callers:
 *     _CCopyAsPathMenu_CreateInstance@12 @ 0x69C74D10 (_CCopyAsPathMenu_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CCopyAsPathMenu *__thiscall CCopyAsPathMenu::CCopyAsPathMenu(CCopyAsPathMenu *this)
{
  CCopyAsPathMenu *result; // eax

  *((_DWORD *)this + 1) = 0;
  result = this;
  *((_DWORD *)this + 6) = 0;
  *(_DWORD *)this = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 5) = 1;
  return result;
}
