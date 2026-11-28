/*
 * XREFs of USBPORT_RHStatus_TO_USBDStatus @ 0x1C0027178
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010434 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_RHStatus_TO_USBDStatus(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( a1 != 3 )
      return 3221225476LL;
  }
  return result;
}
