/*
 * XREFs of ClearTZAPIGlobals @ 0x18021DD3C
 * Callers:
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x180117B84 (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void ClearTZAPIGlobals()
{
  if ( tzapi_globals )
  {
    RegCloseKey(tzapi_globals);
    tzapi_globals = 0LL;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  DeleteCriticalSection(&stru_1803EA5C0);
}
