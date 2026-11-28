/*
 * XREFs of TraceLoggingDeviceResetNotificationFailed @ 0x1C001ED28
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006080 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingDeviceResetNotificationFailed()
{
  __int64 v0; // rcx
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // r8
  __int64 v4; // r9
  __int16 v5; // [rsp+30h] [rbp-29h] BYREF
  __int16 v6; // [rsp+34h] [rbp-25h] BYREF
  int v7; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  __int16 *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  _BYTE v15[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v5 = v1;
    v9 = &v5;
    v10 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v6 = v2;
    v12 = 2LL;
    v11 = &v6;
    v7 = -1073741823;
    v13 = &v7;
    v14 = 4LL;
    tlgCreate1Sz_char((__int64)v15, "Device being removed");
    tlgWriteTransfer_EtwWriteTransfer((__int64)&v8, (unsigned __int8 *)dword_1C0023524, v3, v4, 6u, &v8);
  }
}
