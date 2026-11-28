/*
 * XREFs of ExpressSaveLtrCapability @ 0x1C002590C
 * Callers:
 *     ExpressSavePortRegisters @ 0x1C001EE58 (ExpressSavePortRegisters.c)
 *     ExpressInitializeLtrValue @ 0x1C004131C (ExpressInitializeLtrValue.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSaveLtrCapability(__int64 a1, unsigned __int8 *a2, char a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 1782) = 1;
    *(_QWORD *)(a1 + 1784) = *(_QWORD *)a2;
  }
  else
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 1780), 8u);
  }
  return 0LL;
}
