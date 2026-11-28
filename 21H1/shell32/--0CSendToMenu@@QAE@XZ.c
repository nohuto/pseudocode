/*
 * XREFs of ??0CSendToMenu@@QAE@XZ @ 0x69C6C6AE
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAPAV1@@Z @ 0x69C6C827 (-CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIO.c)
 *     _CSendToMenu_CreateInstance@12 @ 0x69C6DDE0 (_CSendToMenu_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CSendToMenu *__thiscall CSendToMenu::CSendToMenu(CSendToMenu *this)
{
  CSendToMenu *result; // eax

  *(_DWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 252) = 0;
  *((_DWORD *)this + 15) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_DWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = 1;
  return result;
}
