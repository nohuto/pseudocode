/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x1800197A0
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180019744 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x18022DDF4 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1804EFF0C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804F2DBC (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     _CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu_::_1_::dtor$0 @ 0x1804F6450 (_CLibraryPropSheetItemContextMenu--CLibraryPropSheetItemContextMenu_--_1_--dtor$0.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1804F64D4 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     _CLocationContextMenu::CLocationContextMenu_::_1_::dtor$0 @ 0x18050092A (_CLocationContextMenu--CLocationContextMenu_--_1_--dtor$0.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x18050093C (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuExtensionImpl::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellView>((char *)this + 40);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((char *)this + 24);
}
