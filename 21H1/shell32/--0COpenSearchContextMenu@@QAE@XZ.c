/*
 * XREFs of ??0COpenSearchContextMenu@@QAE@XZ @ 0x69C9C65E
 * Callers:
 *     _COpenSearchContextMenu_CreateInstance@12 @ 0x69C9CC70 (_COpenSearchContextMenu_CreateInstance@12.c)
 * Callees:
 *     ??0CContextMenuExtensionImpl@@QAE@XZ @ 0x69A7599A (--0CContextMenuExtensionImpl@@QAE@XZ.c)
 */

COpenSearchContextMenu *__thiscall COpenSearchContextMenu::COpenSearchContextMenu(COpenSearchContextMenu *this)
{
  COpenSearchContextMenu *v1; // ecx

  CContextMenuExtensionImpl::CContextMenuExtensionImpl(this);
  *(_DWORD *)v1 = &COpenSearchContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)v1 + 7) = 0;
  *((_DWORD *)v1 + 8) = 0;
  *((_DWORD *)v1 + 1) = &COpenSearchContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)v1 + 2) = &COpenSearchContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v1 + 9) = 0;
  *((_DWORD *)v1 + 10) = 0;
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  return v1;
}
