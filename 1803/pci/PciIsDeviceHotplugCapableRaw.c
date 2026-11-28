/*
 * XREFs of PciIsDeviceHotplugCapableRaw @ 0x1C0007A74
 * Callers:
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008630 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDeviceHotplugCapableRaw(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // ebx
  unsigned int v6; // esi
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v10; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v6 = a2;
  if ( !a4 )
    return 0;
  PciReadConfigRaw(a1, a2, a3, &v10, a4 + 2, 2);
  if ( ((((unsigned __int8)v10 >> 4) - 4) & 0xFFFD) != 0 || (v10 & 0x100) == 0 )
    return 0;
  PciReadConfigRaw(a1, v6, v5, v9, a4 + 20, 4);
  return (v9[0] & 0x40) != 0;
}
