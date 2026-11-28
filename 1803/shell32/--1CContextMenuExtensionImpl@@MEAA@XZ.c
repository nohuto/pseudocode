/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x1801BF51C
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1802A96A4 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x18031AFE4 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18045425C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x180457764 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x18045A7B8 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180464370 (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 3);
}
