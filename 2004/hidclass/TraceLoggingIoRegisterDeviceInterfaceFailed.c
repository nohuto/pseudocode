/*
 * XREFs of TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001B89C
 * Callers:
 *     HidpRegisterDeviceInterface @ 0x1C0031BB0 (HidpRegisterDeviceInterface.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIoRegisterDeviceInterfaceFailed(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // r10d
  __int16 v5; // r11
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+34h] [rbp-25h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v13; // [rsp+60h] [rbp+7h]
  __int64 v14; // [rsp+68h] [rbp+Fh]
  __int16 *v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  int *v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+88h] [rbp+2Fh]
  int *v19; // [rsp+90h] [rbp+37h]
  __int64 v20; // [rsp+98h] [rbp+3Fh]

  if ( a1 && (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v2 )
      v6 = *(_WORD *)(v2 + 108);
    else
      v6 = v5;
    v8 = v6;
    v13 = &v8;
    v14 = 2LL;
    if ( v2 )
      v7 = *(_WORD *)(v2 + 110);
    else
      v7 = v5;
    v9 = v7;
    v16 = 2LL;
    v15 = &v9;
    v17 = &v10;
    v19 = &v11;
    v10 = v4;
    v18 = 4LL;
    v11 = v3;
    v20 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v1, (unsigned __int8 *)dword_1C002318D, v2, v3, 6u, &v12);
  }
}
