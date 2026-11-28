/*
 * XREFs of TraceLoggingDeviceResetNotificationFailed @ 0x1C00216E4
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification_Servicing @ 0x1C00132C4 (HidpFdoEnqueuePdoDeviceResetNotification_Servicing.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 */

void TraceLoggingDeviceResetNotificationFailed()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // r9
  __int16 v4; // [rsp+30h] [rbp-29h] BYREF
  __int16 v5; // [rsp+34h] [rbp-25h] BYREF
  int v6; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v8; // [rsp+60h] [rbp+7h]
  __int64 v9; // [rsp+68h] [rbp+Fh]
  __int16 *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  _BYTE v14[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v4 = v1;
    v8 = &v4;
    v9 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v5 = v2;
    v11 = 2LL;
    v10 = &v5;
    v6 = -1073741823;
    v12 = &v6;
    v13 = 4LL;
    tlgCreate1Sz_char((__int64)v14, "Device being removed");
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C002A058,
      (unsigned __int8 *)dword_1C00265E4,
      (__int64)&v7,
      v3,
      6u,
      &v7);
  }
}
