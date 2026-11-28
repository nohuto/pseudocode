/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C17C
 * Callers:
 *     USBPORT_IsochTransfer @ 0x1C0039060 (USBPORT_IsochTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpointData6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LPCGUID ActivityId,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v21; // [rsp+48h] [rbp-99h]
  __int64 v22; // [rsp+50h] [rbp-91h]
  __int64 v23; // [rsp+58h] [rbp-89h]
  __int64 v24; // [rsp+60h] [rbp-81h]
  __int64 v25; // [rsp+68h] [rbp-79h]
  __int64 v26; // [rsp+70h] [rbp-71h]
  __int64 v27; // [rsp+78h] [rbp-69h]
  __int64 v28; // [rsp+80h] [rbp-61h]
  __int64 v29; // [rsp+88h] [rbp-59h]
  __int64 v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+98h] [rbp-49h]
  __int64 v32; // [rsp+A0h] [rbp-41h]
  __int64 v33; // [rsp+A8h] [rbp-39h]
  __int64 v34; // [rsp+B0h] [rbp-31h]
  __int64 v35; // [rsp+B8h] [rbp-29h]
  int v36; // [rsp+C0h] [rbp-21h]
  int v37; // [rsp+C4h] [rbp-1Dh]
  __int64 v38; // [rsp+C8h] [rbp-19h]
  __int64 v39; // [rsp+D0h] [rbp-11h]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_START_FRAME) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v37 = 0;
  v21 = a2 + 480;
  *(_QWORD *)&UserData.Size = 20LL;
  v23 = a3 + 604;
  v25 = a3 + 628;
  v27 = a6;
  v29 = a8;
  v31 = a10;
  v33 = a12;
  v35 = a14;
  v36 = a15;
  v38 = a16;
  v22 = 48LL;
  v24 = 24LL;
  v26 = 7LL;
  v28 = 8LL;
  v30 = 8LL;
  v32 = 2LL;
  v34 = 140LL;
  v39 = 4LL;
  return EtwWrite(
           EtwRegHandle,
           &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_START_FRAME,
           ActivityId,
           0xAu,
           &UserData);
}
