/*
 * XREFs of ?CanReportToXbox@DefaultSqliteEventStore@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorageThresholds@23@AEAUWNF_STORAGE_ERROR_DATA@@@Z @ 0x18003DBD4
 * Callers:
 *     ?OnRealTimeEventAdd@DefaultSqliteEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x18003EA50 (-OnRealTimeEventAdd@DefaultSqliteEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DefaultSqliteEventStore::CanReportToXbox(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  char result; // al

  if ( a2 <= *(_DWORD *)(a1 + 192) || a2 == 65 )
    return 0;
  result = 1;
  if ( a2 == 95 )
    *a3 = 2;
  else
    *a3 = a2 == 90;
  return result;
}
