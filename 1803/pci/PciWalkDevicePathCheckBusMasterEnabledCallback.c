/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabledCallback @ 0x1C000A824
 * Callers:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000A794 (PciWalkDevicePathCheckBusMasterEnabled.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabledCallback(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)(a1 + 656) & 0x400000) != 0 )
    *a2 = 0;
  return 0LL;
}
