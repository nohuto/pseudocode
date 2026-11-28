/*
 * XREFs of USBC_SystemControl @ 0x1C0028C04
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004D50 (UsbcCompleteIrp.c)
 *     USBC_ParentSystemControl @ 0x1C0028C30 (USBC_ParentSystemControl.c)
 */

__int64 __fastcall USBC_SystemControl(__int64 a1, _IRP *a2)
{
  unsigned int v2; // ebx

  if ( *(_BYTE *)(a1 + 4) )
  {
    return (unsigned int)USBC_ParentSystemControl(a1 + 8);
  }
  else
  {
    v2 = -1073741637;
    UsbcCompleteIrp(*(_QWORD *)(a1 + 240), -1073741637, a2);
  }
  return v2;
}
