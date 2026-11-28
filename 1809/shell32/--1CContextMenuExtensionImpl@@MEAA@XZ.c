/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x1802069D8
 * Callers:
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x180206A3C (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180305F40 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1804C732C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804CAB6C (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1804CDFA0 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x1804D856C (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 3);
}
