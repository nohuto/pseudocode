/*
 * XREFs of TraceLoggingIrpInternalIoctlFailed @ 0x1C0015AB8
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00155BC (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingIrpInternalIoctlFailed()
{
  __int64 v0; // rcx
  int v1; // r8d
  const CHAR *v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // [rsp+30h] [rbp-29h] BYREF
  __int16 v8; // [rsp+34h] [rbp-25h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  __int16 *v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  int *v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]
  _BYTE v17[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 108);
    else
      v3 = 0;
    v7 = v3;
    v11 = &v7;
    v12 = 2LL;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 110);
    else
      v4 = 0;
    v8 = v4;
    v14 = 2LL;
    v13 = &v8;
    v9 = v1;
    v15 = &v9;
    v16 = 4LL;
    tlgCreate1Sz_char((__int64)v17, v2);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&v10, (unsigned __int8 *)dword_1C0022C53, v5, v6, 6u, &v10);
  }
}
