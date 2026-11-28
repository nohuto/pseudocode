/*
 * XREFs of ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180019744
 * Callers:
 *     ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x180019708 (--_GCEncryptionContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180019808 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CEncryptionContextMenu::~CEncryptionContextMenu(CEncryptionContextMenu *this)
{
  CFilePropSheetPage *v2; // rcx

  *(_QWORD *)this = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((char *)this + 96);
  v2 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CFilePropSheetPage::Release(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
