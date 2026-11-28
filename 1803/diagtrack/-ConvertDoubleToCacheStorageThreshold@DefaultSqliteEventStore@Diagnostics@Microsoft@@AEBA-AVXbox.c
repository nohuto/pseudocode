/*
 * XREFs of ?ConvertDoubleToCacheStorageThreshold@DefaultSqliteEventStore@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x18003DD94
 * Callers:
 *     ?OnRealTimeEventAdd@DefaultSqliteEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x18003EA50 (-OnRealTimeEventAdd@DefaultSqliteEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::Diagnostics::DefaultSqliteEventStore::ConvertDoubleToCacheStorageThreshold(
        __int64 a1,
        _DWORD *a2,
        double a3)
{
  if ( a3 < 95.0 )
  {
    if ( a3 < 90.0 )
    {
      if ( a3 < 80.0 )
      {
        if ( a3 < 65.0 )
          *a2 = 64;
        else
          *a2 = 65;
      }
      else
      {
        *a2 = 80;
      }
    }
    else
    {
      *a2 = 90;
    }
  }
  else
  {
    *a2 = 95;
  }
  return a2;
}
