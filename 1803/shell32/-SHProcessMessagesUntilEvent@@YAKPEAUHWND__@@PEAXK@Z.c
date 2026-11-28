/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180096CC0
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800782DC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x180096C30 (-Wait@CEventResult@@QEAAJHKPEAH@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x1800D81D0 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x180173794 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C5DA4 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C77B8 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x1801C79DC (LaunchDiskCleanup.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1801C8D3C (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1801FA9A8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18036286C (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1804B9F9C (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1804BA284 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180096D10 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, unsigned int a3)
{
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v4, a2 != 0LL, a3, 0x1CFFu, 0);
}
