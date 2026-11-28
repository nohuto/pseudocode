/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x180012A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2672) != -1;
}
