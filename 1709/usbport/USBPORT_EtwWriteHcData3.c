/*
 * XREFs of USBPORT_EtwWriteHcData3 @ 0x1C003BCE8
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003E894 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcData3(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9)
{
  __int64 v14; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h]
  int v17; // [rsp+48h] [rbp-38h]
  int v18; // [rsp+4Ch] [rbp-34h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  int v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+5Ch] [rbp-24h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+6Ch] [rbp-14h]

  if ( !EtwEventEnabled(EtwRegHandle, a2) )
    return 0;
  v14 = *(_QWORD *)(a1 + 64);
  v18 = 0;
  UserData.Ptr = v14 + 5984;
  v17 = a5;
  v19 = a6;
  v20 = a7;
  v22 = a8;
  v23 = a9;
  v21 = 0;
  v24 = 0;
  *(_QWORD *)&UserData.Size = 20LL;
  v16 = a4;
  return EtwWrite(EtwRegHandle, a2, a3, 4u, &UserData);
}
