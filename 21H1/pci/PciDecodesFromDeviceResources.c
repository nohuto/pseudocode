/*
 * XREFs of PciDecodesFromDeviceResources @ 0x1C003FE70
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040030 (PciDeviceStartWorker.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0005690 (PciSubtractiveDecodeBridge.c)
 *     PciGetDeviceProperty @ 0x1C003FF60 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  __int16 v2; // bx
  __int64 result; // rax
  __int16 v6; // bx

  v2 = 0;
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
      v2 = 3;
    v6 = v2 | 4;
    if ( (*(_DWORD *)(a1 + 1628) & 1) != 0 && (*(_DWORD *)(a1 + 1632) & 3) != 0 )
      v6 |= 2u;
    *a2 = v6;
    return 0LL;
  }
  return result;
}
