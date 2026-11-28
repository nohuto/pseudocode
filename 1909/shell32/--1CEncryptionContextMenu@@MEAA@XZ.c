/*
 * XREFs of ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18000B1B4
 * Callers:
 *     ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x18000B178 (--_GCEncryptionContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18000B270 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CEncryptionContextMenu::~CEncryptionContextMenu(CEncryptionContextMenu *this)
{
  CFilePropSheetPage *v2; // rcx

  *(_QWORD *)this = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IItemCollection>((char *)this + 96);
  v2 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CFilePropSheetPage::Release(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
