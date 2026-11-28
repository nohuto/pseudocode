/*
 * XREFs of ??1CEncryptionContextMenu@@MAE@XZ @ 0x69B47160
 * Callers:
 *     ??_GCEncryptionContextMenu@@MAEPAXI@Z @ 0x69B471F7 (--_GCEncryptionContextMenu@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CContextMenuExtensionImpl@@MAE@XZ @ 0x69A759D6 (--1CContextMenuExtensionImpl@@MAE@XZ.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 */

void __thiscall CEncryptionContextMenu::~CEncryptionContextMenu(CEncryptionContextMenu *this)
{
  CFilePropSheetPage *v2; // ecx

  *(_DWORD *)this = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IFolderFilter>((int *)this + 12);
  v2 = (CFilePropSheetPage *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  if ( v2 )
    CFilePropSheetPage::Release(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
