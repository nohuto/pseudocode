/*
 * XREFs of GetFdoExtension @ 0x1C00159AC
 * Callers:
 *     HidpIrpMajorDefault @ 0x1C00133E8 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0013508 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFdoExtension(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    a1 = *(_QWORD *)(a1 + 96);
  return a1 + 32;
}
