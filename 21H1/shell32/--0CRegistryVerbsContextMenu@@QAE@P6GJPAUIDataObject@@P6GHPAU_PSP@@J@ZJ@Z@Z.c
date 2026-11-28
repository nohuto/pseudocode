/*
 * XREFs of ??0CRegistryVerbsContextMenu@@QAE@P6GJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z@Z @ 0x69949BC2
 * Callers:
 *     _CRegistryVerbsContextMenu_CreateInstance@12 @ 0x69949B19 (_CRegistryVerbsContextMenu_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CRegistryVerbsContextMenu *__thiscall CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(
        CRegistryVerbsContextMenu *this,
        int (__stdcall *a2)(struct IDataObject *, int (__stdcall *)(struct _PSP *, int), int))
{
  CRegistryVerbsContextMenu *result; // eax

  *(_DWORD *)this = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 3) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 1) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 2) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 4) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *((_DWORD *)this + 5) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *((_DWORD *)this + 6) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 7) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *((_DWORD *)this + 8) = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 18) = (char *)this + 12;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = a2;
  result = this;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = 0;
  return result;
}
