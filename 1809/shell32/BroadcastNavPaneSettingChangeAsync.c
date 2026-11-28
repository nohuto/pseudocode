/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x1804EF018
 * Callers:
 *     SetNavPaneExpandToCurrentFolder @ 0x180405C90 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180405CE0 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180405D30 (SetNavPaneShowLibraries.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1804C2720 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___ @ 0x1804EEC30 (Windows--Internal--ComTaskPool--QueueTask__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___.c)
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
