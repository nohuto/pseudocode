/*
 * XREFs of PciBridgeOnVGAPath @ 0x1C000369C
 * Callers:
 *     PciOnPostPath @ 0x1C0036200 (PciOnPostPath.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

bool __fastcall PciBridgeOnVGAPath(__int64 a1)
{
  char v1; // al
  bool result; // al
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 38);
  result = 0;
  if ( v1 == 4 || v1 == 7 )
  {
    PciReadDeviceConfig(a1, &v3, 62LL, 2LL);
    if ( (v3 & 8) != 0 )
      return 1;
  }
  return result;
}
