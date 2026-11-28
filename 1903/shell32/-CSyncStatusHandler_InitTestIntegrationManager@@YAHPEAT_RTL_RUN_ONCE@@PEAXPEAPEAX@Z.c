/*
 * XREFs of ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18000DB60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x18000DC40 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CSyncStatusHandler_InitTestIntegrationManager(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  SHRegGetGUID(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
    L"TestSyncManager",
    &g_clsidTestSyncManager);
  return 1LL;
}
