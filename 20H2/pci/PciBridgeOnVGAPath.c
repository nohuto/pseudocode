/*
 * XREFs of PciBridgeOnVGAPath @ 0x1C0005170
 * Callers:
 *     PciOnPostPath @ 0x1C003F554 (PciOnPostPath.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 */

bool __fastcall PciBridgeOnVGAPath(__int64 a1)
{
  char v1; // al
  bool result; // al
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(_BYTE *)(a1 + 42);
  result = 0;
  if ( v1 == 4 || v1 == 7 )
  {
    PciReadDeviceConfig(a1, &v3, 62LL, 2LL);
    if ( (v3 & 8) != 0 )
      return 1;
  }
  return result;
}
