/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x180016F2C
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180016ED4 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x18020A690 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1804C942C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804CC26C (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1804CF67C (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x1804D997C (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuExtensionImpl::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUpdatableItemSet>((char *)this + 40);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 24);
}
