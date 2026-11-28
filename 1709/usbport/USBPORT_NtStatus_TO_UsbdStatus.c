/*
 * XREFs of USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F010
 * Callers:
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C00112F0 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0022A60 (USBPORT_Core_AllocTransferEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_NtStatus_TO_UsbdStatus(int a1)
{
  switch ( a1 )
  {
    case -1073741810:
      return 3221254144LL;
    case -1073741670:
      return 3221229568LL;
    case -1073741637:
      return 3221229056LL;
    case -1073741536:
      return 3221291008LL;
  }
  return a1 != 0 ? 0x80000300 : 0;
}
