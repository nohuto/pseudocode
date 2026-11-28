/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x1801BB684
 * Callers:
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$0 @ 0x18013A633 (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$0.c)
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$0 @ 0x18013BE79 (_CFSDropTarget--CFSDropTarget_--_1_--dtor$0.c)
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x18013C153 (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x18013CC34 (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CSimpleUICommand::CSimpleUICommand_::_1_::dtor$0 @ 0x18024E9F8 (_CSimpleUICommand--CSimpleUICommand_--_1_--dtor$0.c)
 *     _CreateInstance_COpenWithExplorerCommandEnumerator__::_1_::dtor$2 @ 0x180259F5B (_CreateInstance_COpenWithExplorerCommandEnumerator__--_1_--dtor$2.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem____::_1_::dtor$2 @ 0x18025A5C9 (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem____--_1_--dtor$2.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x180301046 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor$0 @ 0x1803B14DB (_CAppSuggestedLocationsFolderEnum--CAppSuggestedLocationsFolderEnum_--_1_--dtor$0.c)
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$0 @ 0x1803C526B (_CFolderMenu--CFolderMenu_--_1_--dtor$0.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x1804BE3B9 (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x1804E7599 (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x1805116D8 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x1805148CC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x180528877 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CShellMenuCallbackWrapper::CShellMenuCallbackWrapper_::_1_::dtor$0 @ 0x180536A22 (_CShellMenuCallbackWrapper--CShellMenuCallbackWrapper_--_1_--dtor$0.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x180562410 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
