/*
 * XREFs of ExpressSaveLtrCapability @ 0x1C001EA3C
 * Callers:
 *     ExpressSavePortRegisters @ 0x1C00192C8 (ExpressSavePortRegisters.c)
 *     ExpressInitializeLtrValue @ 0x1C003825C (ExpressInitializeLtrValue.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSaveLtrCapability(__int64 a1, _QWORD *a2, char a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 1574) = 1;
    *(_QWORD *)(a1 + 1576) = *a2;
  }
  else
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 1572), 8u);
  }
  return 0LL;
}
