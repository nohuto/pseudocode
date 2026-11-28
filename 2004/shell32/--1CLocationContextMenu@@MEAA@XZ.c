/*
 * XREFs of ??1CLocationContextMenu@@MEAA@XZ @ 0x18050093C
 * Callers:
 *     ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x18050098C (--_GCLocationContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CLocationContextMenu::~CLocationContextMenu(CLocationContextMenu *this)
{
  *(_QWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellView>((__int64 *)this + 7);
  SafeRelease<IShellView>((__int64 *)this + 8);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
