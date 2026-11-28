/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0001860
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_IsochTransfer @ 0x1C0039060 (USBPORT_IsochTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpointData5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        const GUID *ActivityId,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15)
{
  __int64 v20; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-99h] BYREF
  __int64 v22; // [rsp+40h] [rbp-89h]
  __int64 v23; // [rsp+48h] [rbp-81h]
  __int64 v24; // [rsp+50h] [rbp-79h]
  __int64 v25; // [rsp+58h] [rbp-71h]
  __int64 v26; // [rsp+60h] [rbp-69h]
  __int64 v27; // [rsp+68h] [rbp-61h]
  __int64 v28; // [rsp+70h] [rbp-59h]
  __int64 v29; // [rsp+78h] [rbp-51h]
  __int64 v30; // [rsp+80h] [rbp-49h]
  __int64 v31; // [rsp+88h] [rbp-41h]
  __int64 v32; // [rsp+90h] [rbp-39h]
  __int64 v33; // [rsp+98h] [rbp-31h]
  __int64 v34; // [rsp+A0h] [rbp-29h]
  __int64 v35; // [rsp+A8h] [rbp-21h]
  __int64 v36; // [rsp+B0h] [rbp-19h]
  int v37; // [rsp+B8h] [rbp-11h]
  int v38; // [rsp+BCh] [rbp-Dh]

  if ( !EtwEventEnabled(EtwRegHandle, a4) )
    return 0;
  v20 = *(_QWORD *)(a1 + 64);
  v38 = 0;
  UserData.Ptr = v20 + 5984;
  *(_QWORD *)&UserData.Size = 20LL;
  v22 = a2 + 480;
  v24 = a3 + 604;
  v23 = 48LL;
  v26 = a3 + 628;
  v28 = a6;
  v30 = a8;
  v32 = a10;
  v34 = a12;
  v36 = a14;
  v37 = a15;
  v25 = 24LL;
  v27 = 7LL;
  v29 = 8LL;
  v31 = 8LL;
  v33 = 2LL;
  v35 = 140LL;
  return EtwWrite(EtwRegHandle, a4, ActivityId, 9u, &UserData);
}
