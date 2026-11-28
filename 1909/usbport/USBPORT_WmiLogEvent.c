/*
 * XREFs of USBPORT_WmiLogEvent @ 0x1C00356D4
 * Callers:
 *     USBPORT_PowerUpPhase2 @ 0x1C0003350 (USBPORT_PowerUpPhase2.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0003464 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010B30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_IsrDpc @ 0x1C0016560 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017760 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     StringVPrintfWorkerA @ 0x1C0035294 (StringVPrintfWorkerA.c)
 */

__int64 USBPORT_WmiLogEvent(
        unsigned __int8 a1,
        __int128 *a2,
        __int64 a3,
        unsigned int a4,
        STRSAFE_LPCSTR pszFormat,
        ...)
{
  unsigned int v9; // ebx
  size_t v10; // rdx
  size_t *v11; // r8
  __int128 v12; // xmm0
  _QWORD v14[132]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD WnodeEventItem[8]; // [rsp+450h] [rbp+350h] BYREF
  va_list va; // [rsp+508h] [rbp+408h] BYREF

  va_start(va, pszFormat);
  memset((char *)WnodeEventItem + 2, 0, 0x3EuLL);
  v9 = -1073741823;
  memset(v14, 0, 0x418uLL);
  StringVPrintfWorkerA((STRSAFE_LPSTR)&v14[3], v10, v11, pszFormat, va);
  if ( UsbportWmiTraceEnable && UsbportWmiLoggerHandle )
  {
    v12 = *a2;
    LODWORD(v14[0]) = a1;
    WnodeEventItem[6] = v14;
    WnodeEventItem[1] = UsbportWmiLoggerHandle;
    LOWORD(WnodeEventItem[0]) = 64;
    v14[1] = a3;
    v14[2] = a4;
    LODWORD(WnodeEventItem[7]) = 1048;
    HIDWORD(WnodeEventItem[5]) = 1179648;
    BYTE4(WnodeEventItem[0]) = a1;
    *(_OWORD *)&WnodeEventItem[3] = v12;
    return (unsigned int)IoWMIWriteEvent(WnodeEventItem);
  }
  return v9;
}
