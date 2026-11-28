/*
 * XREFs of TraceLoggingGetReportIdentifierFailed @ 0x1C001B42C
 * Callers:
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     GetReportIdentifier @ 0x1C000B4BC (GetReportIdentifier.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 *     IsTraceLoggedRecently @ 0x1C001B09C (IsTraceLoggedRecently.c)
 */

char __fastcall TraceLoggingGetReportIdentifierFailed(__int64 a1)
{
  char result; // al
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // r10d
  __int16 v5; // r11
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // [rsp+30h] [rbp-19h] BYREF
  __int16 v9; // [rsp+34h] [rbp-15h] BYREF
  int v10; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  __int16 *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  int *v16; // [rsp+80h] [rbp+37h]
  __int64 v17; // [rsp+88h] [rbp+3Fh]

  result = IsTraceLoggedRecently(a1);
  if ( !result && (unsigned int)dword_1C002A058 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL);
    if ( result )
    {
      if ( v3 )
        v6 = *(_WORD *)(v3 + 108);
      else
        v6 = v5;
      v8 = v6;
      v12 = &v8;
      v13 = 2LL;
      if ( v3 )
        v7 = *(_WORD *)(v3 + 110);
      else
        v7 = v5;
      v9 = v7;
      v15 = 2LL;
      v14 = &v9;
      v10 = v4;
      v16 = &v10;
      v17 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C002A058,
               (unsigned __int8 *)dword_1C0026026,
               v2,
               v3,
               5u,
               &v11);
    }
  }
  return result;
}
