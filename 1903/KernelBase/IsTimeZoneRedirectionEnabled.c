/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x18001A640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2672) != -1;
}
