/*
 * XREFs of GetFdoExtension @ 0x1C000BA54
 * Callers:
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     HidpIrpMajorDefault @ 0x1C0007770 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0007888 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFdoExtension(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    a1 = *(_QWORD *)(a1 + 96);
  return a1 + 32;
}
