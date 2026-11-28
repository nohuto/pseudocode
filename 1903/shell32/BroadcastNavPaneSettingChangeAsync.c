/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x1804E7708
 * Callers:
 *     SetNavPaneExpandToCurrentFolder @ 0x1804059A0 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x1804059F0 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180405A40 (SetNavPaneShowLibraries.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1804C4840 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___ @ 0x1804E7320 (Windows--Internal--ComTaskPool--QueueTask__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___.c)
 */

__int64 __fastcall BroadcastNavPaneSettingChangeAsync(int a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  v6 = a1;
  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::QueueTask__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___(
           v4,
           v3,
           CurrentThreadId,
           &v6);
}
