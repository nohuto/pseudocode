/*
 * XREFs of TraceLoggingGetSetReportFailed @ 0x1C0019064
 * Callers:
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingGetSetReportFailed()
{
  __int64 v0; // rcx
  int v1; // r8d
  int v2; // r9d
  const CHAR *v3; // r10
  __int16 v4; // ax
  __int16 v5; // ax
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // [rsp+30h] [rbp-39h] BYREF
  __int16 v9; // [rsp+34h] [rbp-35h] BYREF
  int v10; // [rsp+38h] [rbp-31h] BYREF
  int v11; // [rsp+3Ch] [rbp-2Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int16 *v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  int *v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  int *v19; // [rsp+90h] [rbp+27h]
  __int64 v20; // [rsp+98h] [rbp+2Fh]
  _BYTE v21[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v4 = *(_WORD *)(v0 + 108);
    else
      v4 = 0;
    v8 = v4;
    v13 = &v8;
    v14 = 2LL;
    if ( v0 )
      v5 = *(_WORD *)(v0 + 110);
    else
      v5 = 0;
    v9 = v5;
    v16 = 2LL;
    v15 = &v9;
    v10 = v2;
    v17 = &v10;
    v19 = &v11;
    v18 = 4LL;
    v11 = v1;
    v20 = 4LL;
    tlgCreate1Sz_char((__int64)v21, v3);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&v12, (unsigned __int8 *)dword_1C0022E80, v6, v7, 7u, &v12);
  }
}
