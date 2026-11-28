/*
 * XREFs of USBPORT_WmiLogEvent @ 0x1C0035794
 * Callers:
 *     USBPORT_PowerUpPhase2 @ 0x1C0003268 (USBPORT_PowerUpPhase2.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C000337C (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_IsrDpc @ 0x1C0007A90 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010F30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017450 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     StringVPrintfWorkerA @ 0x1C0035388 (StringVPrintfWorkerA.c)
 */

__int64 USBPORT_WmiLogEvent(unsigned __int8 a1, __int128 *a2, size_t *a3, int a4, STRSAFE_LPCSTR pszFormat, ...)
{
  unsigned int v9; // ebx
  __int128 v10; // xmm0
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  size_t *v13; // [rsp+38h] [rbp-C8h]
  int v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+44h] [rbp-BCh]
  char pszDest[1032]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD WnodeEventItem[8]; // [rsp+450h] [rbp+350h] BYREF
  va_list va; // [rsp+508h] [rbp+408h] BYREF

  va_start(va, pszFormat);
  memset(WnodeEventItem, 0, sizeof(WnodeEventItem));
  v9 = -1073741823;
  StringVPrintfWorkerA(pszDest, (size_t)a2, a3, pszFormat, va);
  if ( UsbportWmiTraceEnable && UsbportWmiLoggerHandle )
  {
    v10 = *a2;
    v12 = a1;
    WnodeEventItem[6] = &v12;
    WnodeEventItem[1] = UsbportWmiLoggerHandle;
    LOWORD(WnodeEventItem[0]) = 64;
    v13 = a3;
    v14 = a4;
    v15 = 0;
    LODWORD(WnodeEventItem[7]) = 1048;
    HIDWORD(WnodeEventItem[5]) = 1179648;
    BYTE4(WnodeEventItem[0]) = a1;
    *(_OWORD *)&WnodeEventItem[3] = v10;
    return (unsigned int)IoWMIWriteEvent(WnodeEventItem);
  }
  return v9;
}
