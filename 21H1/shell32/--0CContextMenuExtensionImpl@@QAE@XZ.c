/*
 * XREFs of ??0CContextMenuExtensionImpl@@QAE@XZ @ 0x69A7599A
 * Callers:
 *     ??0CEncryptionContextMenu@@QAE@XZ @ 0x69B4712F (--0CEncryptionContextMenu@@QAE@XZ.c)
 *     _CRecentDocsContextMenu_CreateInstance@12 @ 0x69BA94A0 (_CRecentDocsContextMenu_CreateInstance@12.c)
 *     _CLibraryFolderContextMenu_CreateInstance@12 @ 0x69C9B760 (_CLibraryFolderContextMenu_CreateInstance@12.c)
 *     ??0COpenSearchContextMenu@@QAE@XZ @ 0x69C9C65E (--0COpenSearchContextMenu@@QAE@XZ.c)
 *     ??0CLibraryPropSheetItemContextMenu@@QAE@PAVCManageLibraryLocationBase@@HPAUHWND__@@@Z @ 0x69C9F179 (--0CLibraryPropSheetItemContextMenu@@QAE@PAVCManageLibraryLocationBase@@HPAUHWND__@@@Z.c)
 *     ??0CLocationContextMenu@@QAE@PAUIShellItem@@0@Z @ 0x69CA7CB6 (--0CLocationContextMenu@@QAE@PAUIShellItem@@0@Z.c)
 * Callees:
 *     <none>
 */

CContextMenuExtensionImpl *__thiscall CContextMenuExtensionImpl::CContextMenuExtensionImpl(
        CContextMenuExtensionImpl *this)
{
  CContextMenuExtensionImpl *result; // eax

  *(_DWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
