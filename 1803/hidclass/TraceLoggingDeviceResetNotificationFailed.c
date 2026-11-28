/*
 * XREFs of TraceLoggingDeviceResetNotificationFailed @ 0x1C00190EC
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0002ED0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0006FC4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0006FF8 (_TlgWrite.c)
 */

void __fastcall TraceLoggingDeviceResetNotificationFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  __int16 v3; // ax
  __int16 v4; // ax
  TraceLoggingHProvider v5; // rcx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int16 v8; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+34h] [rbp-25h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  __int16 *v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  int *v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C001F000 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v3 = *(_WORD *)(v2 + 32);
    else
      v3 = 0;
    v8 = v3;
    if ( v2 )
      v4 = *(_WORD *)(v2 + 34);
    else
      v4 = 0;
    v9 = v4;
    v10 = -1073741823;
    v12 = &v8;
    v13 = 2LL;
    v14 = &v9;
    v16 = &v10;
    v15 = 2LL;
    v17 = 4LL;
    TlgCreateSz(&pDesc, "Device being removed");
    TlgWrite(v5, &unk_1C001B67D, v6, v7, 6u, &pData);
  }
}
