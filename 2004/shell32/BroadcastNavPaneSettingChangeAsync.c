/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x18050F098
 * Callers:
 *     SetNavPaneExpandToCurrentFolder @ 0x180427F20 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180427F70 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180427FC0 (SetNavPaneShowLibraries.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1804EAD30 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___ @ 0x18050ECB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___.c)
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
