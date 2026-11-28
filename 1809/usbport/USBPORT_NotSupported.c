/*
 * XREFs of USBPORT_NotSupported @ 0x1C003C320
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003EBA4 (USBPORT_EtwWriteHcDeviceData3.c)
 */

__int64 __fastcall USBPORT_NotSupported(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h]

  v11 = a3;
  v10 = a2;
  USBPORT_SetUSBDError(a3, -1073738240);
  USBPORT_EtwWriteHcDeviceData3(v7, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION_NOT_SUPPORTED, a7, &v10);
  return 3221225659LL;
}
