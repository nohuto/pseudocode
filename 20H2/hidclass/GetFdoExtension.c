/*
 * XREFs of GetFdoExtension @ 0x1C0019DBC
 * Callers:
 *     HidpIrpMajorDefault @ 0x1C00177AC (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00178EC (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFdoExtension(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    a1 = *(_QWORD *)(a1 + 96);
  return a1 + 32;
}
