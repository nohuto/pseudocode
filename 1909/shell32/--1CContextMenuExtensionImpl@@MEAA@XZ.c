/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x18000B20C
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18000B1B4 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x180209C70 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1804C8E7C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804CBCBC (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1804CF0CC (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x1804D93CC (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuExtensionImpl::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUpdatableItemSet>((char *)this + 40, v2);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 24);
}
