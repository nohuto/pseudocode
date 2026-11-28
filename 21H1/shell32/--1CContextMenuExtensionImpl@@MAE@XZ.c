/*
 * XREFs of ??1CContextMenuExtensionImpl@@MAE@XZ @ 0x69A759D6
 * Callers:
 *     ??_ECRecentDocsContextMenu@@UAEPAXI@Z @ 0x69A75A43 (--_ECRecentDocsContextMenu@@UAEPAXI@Z.c)
 *     ??1CEncryptionContextMenu@@MAE@XZ @ 0x69B47160 (--1CEncryptionContextMenu@@MAE@XZ.c)
 *     ??1CLibraryFolderContextMenu@@MAE@XZ @ 0x69C998D6 (--1CLibraryFolderContextMenu@@MAE@XZ.c)
 *     ??1COpenSearchContextMenu@@MAE@XZ @ 0x69C9C68E (--1COpenSearchContextMenu@@MAE@XZ.c)
 *     ??0CLibraryPropSheetItemContextMenu@@QAE@PAVCManageLibraryLocationBase@@HPAUHWND__@@@Z @ 0x69C9F179 (--0CLibraryPropSheetItemContextMenu@@QAE@PAVCManageLibraryLocationBase@@HPAUHWND__@@@Z.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MAE@XZ @ 0x69C9F222 (--1CLibraryPropSheetItemContextMenu@@MAE@XZ.c)
 *     ??1CLocationContextMenu@@MAE@XZ @ 0x69CA7D1D (--1CLocationContextMenu@@MAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 6);
  *(_DWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
