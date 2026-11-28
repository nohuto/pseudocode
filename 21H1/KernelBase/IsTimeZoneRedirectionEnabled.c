/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x180013D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2504) != -1;
}
