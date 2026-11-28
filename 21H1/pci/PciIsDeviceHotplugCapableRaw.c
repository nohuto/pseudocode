/*
 * XREFs of PciIsDeviceHotplugCapableRaw @ 0x1C000D974
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004BE18 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008BE0 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDeviceHotplugCapableRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  bool result; // al
  unsigned __int8 v9[24]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  *(_DWORD *)v9 = 0;
  result = 0;
  if ( a4 )
  {
    PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v10, a4 + 2, 2);
    if ( ((((unsigned __int8)v10 >> 4) - 4) & 0xFFFD) == 0 && (v10 & 0x100) != 0 )
    {
      PciReadConfigRaw(a1, a2, a3, v9, a4 + 20, 4);
      if ( (v9[0] & 0x40) != 0 )
        return 1;
    }
  }
  return result;
}
