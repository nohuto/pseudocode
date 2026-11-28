/*
 * XREFs of ??0CSendToMenu@@QEAA@XZ @ 0x18000890C
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x180008660 (CSendToMenu_CreateInstance.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x180490534 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 * Callees:
 *     <none>
 */

CSendToMenu *__fastcall CSendToMenu::CSendToMenu(CSendToMenu *this)
{
  CSendToMenu *result; // rax

  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  result = this;
  *((_BYTE *)this + 480) = 0;
  *((_QWORD *)this + 12) = 0LL;
  return result;
}
