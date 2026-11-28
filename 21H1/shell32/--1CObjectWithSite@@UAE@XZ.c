/*
 * XREFs of ??1CObjectWithSite@@UAE@XZ @ 0x6996E968
 * Callers:
 *     ??1CFrameTaskManager@@EAE@XZ @ 0x698B18D8 (--1CFrameTaskManager@@EAE@XZ.c)
 *     ??0CUICommand@@IAE@PAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@@Z @ 0x698C864E (--0CUICommand@@IAE@PAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@@Z.c)
 *     ??0CAppSuggestedLocationsFolderEnum@@QAE@PAVCAppSuggestedLocationsFolder@@@Z @ 0x698F2FC1 (--0CAppSuggestedLocationsFolderEnum@@QAE@PAVCAppSuggestedLocationsFolder@@@Z.c)
 *     ??0CDefFolderMenu@@QAE@XZ @ 0x698FF57C (--0CDefFolderMenu@@QAE@XZ.c)
 *     ??0CNavigationSite@@QAE@PAUIUnknown@@@Z @ 0x6995541A (--0CNavigationSite@@QAE@PAUIUnknown@@@Z.c)
 *     ??0CFSDropTarget@@QAE@PAUIShellFolder2@@PAUHWND__@@@Z @ 0x69966A5B (--0CFSDropTarget@@QAE@PAUIShellFolder2@@PAUHWND__@@@Z.c)
 *     ??0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z @ 0x69A8D85F (--0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z.c)
 *     ??0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@0@Z @ 0x69B1B118 (--0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReade.c)
 *     ??0CFolderMenu@@AAE@PAUIShellFolder@@IHPAUHWND__@@@Z @ 0x69BB4A82 (--0CFolderMenu@@AAE@PAUIShellFolder@@IHPAUHWND__@@@Z.c)
 *     ??0CBackPropSheetPage@@QAE@XZ @ 0x69C92BA2 (--0CBackPropSheetPage@@QAE@XZ.c)
 *     ??1CContextMenuOnContextMenuArray@@MAE@XZ @ 0x69CB5783 (--1CContextMenuOnContextMenuArray@@MAE@XZ.c)
 *     ??0CFolderItemVerbs@@QAE@PAUIContextMenu@@@Z @ 0x69CC73B1 (--0CFolderItemVerbs@@QAE@PAUIContextMenu@@@Z.c)
 *     ??0CShellMenuCallbackWrapper@@QAE@PAUHWND__@@PAUIShellMenuCallback@@@Z @ 0x69CD2BB1 (--0CShellMenuCallbackWrapper@@QAE@PAUHWND__@@PAUIShellMenuCallback@@@Z.c)
 *     ??_ECExecuteRunAppFilter@@EAEPAXI@Z @ 0x69CF47FD (--_ECExecuteRunAppFilter@@EAEPAXI@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UAGKXZ @ 0x69CF4950 (-Release@CExecuteRunAppFilter@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CObjectWithSite::~CObjectWithSite(ElementWrapper **this)
{
  *this = (ElementWrapper *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
}
