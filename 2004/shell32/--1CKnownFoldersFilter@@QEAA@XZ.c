/*
 * XREFs of ??1CKnownFoldersFilter@@QEAA@XZ @ 0x1801E2ADC
 * Callers:
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$3 @ 0x18013C6B9 (_CExplorerBrowser--_BrowseToView_--_1_--dtor$3.c)
 *     _IsLibraryLocationOwnedByAnotherMachine_::_1_::dtor$0 @ 0x1801EADC1 (_IsLibraryLocationOwnedByAnotherMachine_--_1_--dtor$0.c)
 *     _ShouldSuppressGrouping_::_1_::dtor$0 @ 0x18020C3F8 (_ShouldSuppressGrouping_--_1_--dtor$0.c)
 *     _SHGetPropertyStoreFromPropertyParsingName_::_1_::dtor$0 @ 0x1802F8F35 (_SHGetPropertyStoreFromPropertyParsingName_--_1_--dtor$0.c)
 *     _GetDefaultSaveLocation_::_1_::dtor$5 @ 0x180442701 (_GetDefaultSaveLocation_--_1_--dtor$5.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$1 @ 0x180455AF9 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$1.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$2 @ 0x180455B09 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CKnownFoldersFilter::~CKnownFoldersFilter(CKnownFoldersFilter *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
