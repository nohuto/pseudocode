/*
 * XREFs of PciCanDisableDevice @ 0x1C001A934
 * Callers:
 *     PciDevice_Remove @ 0x1C0001DA0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C003C330 (PciDevice_SurpriseRemoval.c)
 *     PciConfigureBusNumbers @ 0x1C004CE6C (PciConfigureBusNumbers.c)
 *     PciDevice_QueryStop @ 0x1C005EF10 (PciDevice_QueryStop.c)
 *     PciAttemptDeviceReset @ 0x1C005F7A8 (PciAttemptDeviceReset.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDevice(__int64 a1)
{
  __int64 v1; // r8
  bool v2; // dl
  char v3; // al

  v1 = *(_QWORD *)(a1 + 1424);
  v2 = (v1 & 0xC2) != 0;
  if ( (v1 & 0x10000) != 0 )
    v2 = 1;
  v3 = v2;
  if ( (*(_BYTE *)(a1 + 1400) & 4) != 0 )
    v3 = 1;
  if ( v3 )
    return 3LL;
  return (v1 & 0x40000000) != 0 || *(_BYTE *)(a1 + 48) == 1 && (*(_DWORD *)(a1 + 1416) & 1) != 0;
}
