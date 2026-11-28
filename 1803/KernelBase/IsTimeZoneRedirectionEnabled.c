/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x18001A140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2864) != -1;
}
