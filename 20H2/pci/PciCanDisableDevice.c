/*
 * XREFs of PciCanDisableDevice @ 0x1C001BAC4
 * Callers:
 *     PciDevice_Remove @ 0x1C00105C0 (PciDevice_Remove.c)
 *     PciConfigureBusNumbers @ 0x1C004EE4C (PciConfigureBusNumbers.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0055B10 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_QueryStop @ 0x1C0061500 (PciDevice_QueryStop.c)
 *     PciAttemptDeviceReset @ 0x1C0061D98 (PciAttemptDeviceReset.c)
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
