/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabledCallback @ 0x1C000D620
 * Callers:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C00060FC (PciWalkDevicePathCheckBusMasterEnabled.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabledCallback(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)(a1 + 728) & 0x400000) != 0 )
    *a2 = 0;
  return 0LL;
}
