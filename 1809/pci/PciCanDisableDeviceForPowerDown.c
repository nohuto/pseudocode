/*
 * XREFs of PciCanDisableDeviceForPowerDown @ 0x1C00026C4
 * Callers:
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDeviceForPowerDown(__int64 a1, int a2, int a3)
{
  __int64 v3; // r11
  bool v5; // r9
  char v6; // cl

  v3 = *(_QWORD *)(a1 + 1336);
  v5 = (*(_QWORD *)(a1 + 1352) & 0x100C0LL) != 0;
  if ( (*(_QWORD *)(a1 + 1352) & 0x40000000LL) != 0 )
    v5 = 1;
  v6 = v5;
  if ( (v3 & 4) != 0 )
    v6 = 1;
  if ( a3 == 3 && (*(_DWORD *)(a1 + 16) || *(_DWORD *)(a1 + 20)) )
    v6 = 1;
  if ( *(_BYTE *)(a1 + 37) == 6 && *(_BYTE *)(a1 + 38) == 4 && a2 == 4 && a3 == 5 )
    v6 = 1;
  if ( (v3 & 0x4000000) != 0 && a2 == 4 && (unsigned int)(a3 - 3) <= 3 )
    v6 = 1;
  if ( v6 )
    return 2LL;
  return a2 == 4 && *(_BYTE *)(a1 + 44) == 1 && (*(_DWORD *)(a1 + 1344) & 1) != 0;
}
