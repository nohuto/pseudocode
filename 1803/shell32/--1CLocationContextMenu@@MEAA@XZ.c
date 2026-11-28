/*
 * XREFs of ??1CLocationContextMenu@@MEAA@XZ @ 0x180464370
 * Callers:
 *     ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x1804643B8 (--_GCLocationContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CLocationContextMenu::~CLocationContextMenu(CLocationContextMenu *this)
{
  *(_QWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
