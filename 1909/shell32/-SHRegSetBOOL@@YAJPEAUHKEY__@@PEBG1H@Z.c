/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801CCCE8
 * Callers:
 *     ?ToggleFriendlyDates@@YAXXZ @ 0x1801D03CC (-ToggleFriendlyDates@@YAXXZ.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802316EC (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x18029C59C (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802D5C10 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802E1F40 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z @ 0x1803A3BF0 (-DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803F09B8 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x180405300 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180405350 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x1804053A0 (SetNavPaneShowLibraries.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180444D10 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1804B2168 (-OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180047138 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4 != 0;
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
