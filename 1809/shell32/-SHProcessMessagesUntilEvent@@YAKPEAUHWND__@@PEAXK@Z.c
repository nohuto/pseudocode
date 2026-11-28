/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18009A45C
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x180099620 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180099E08 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x18009A328 (-Wait@CEventResult@@QEAAJHKPEAH@Z.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18009A3E0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B7498 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18020FF2C (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x180210318 (LaunchDiskCleanup.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802117D4 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802429DC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C91B4 (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180535930 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180535C78 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18009A4B0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, unsigned int a3)
{
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v4, a2 != 0LL, a3, 0x1CFFu, 0);
}
