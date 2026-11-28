/*
 * XREFs of USBPORT_EtwWriteHcDeviceData3 @ 0x1C003EBA4
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_GetCurrentFrame @ 0x1C003B9E0 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x1C003BC10 (USBPORT_InvalidFunction.c)
 *     USBPORT_NotSupported @ 0x1C003C320 (USBPORT_NotSupported.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceData3(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+40h] [rbp-39h]
  __int64 v17; // [rsp+48h] [rbp-31h]
  __int64 v18; // [rsp+50h] [rbp-29h]
  __int64 v19; // [rsp+58h] [rbp-21h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+68h] [rbp-11h]
  __int64 v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+7Ch] [rbp+3h]

  if ( !EtwEventEnabled(EtwRegHandle, a3) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v24 = 0;
  v16 = a2 + 480;
  v18 = a5;
  v20 = a7;
  v22 = a9;
  v23 = a10;
  *(_QWORD *)&UserData.Size = 20LL;
  v17 = 48LL;
  v19 = 8LL;
  v21 = 8LL;
  return EtwWrite(EtwRegHandle, a3, a4, 5u, &UserData);
}
