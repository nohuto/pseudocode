/*
 * XREFs of TraceLoggingGetReportIdentifierFailed @ 0x1C0018F90
 * Callers:
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 *     GetReportIdentifier @ 0x1C000B06C (GetReportIdentifier.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 *     IsTraceLoggedRecently @ 0x1C0018C74 (IsTraceLoggedRecently.c)
 */

char __fastcall TraceLoggingGetReportIdentifierFailed(__int64 a1)
{
  char result; // al
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  int v9; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int16 *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  int *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  result = IsTraceLoggedRecently(a1);
  if ( !result && (unsigned int)dword_1C0027058 > 5 )
  {
    result = tlgKeywordOn();
    if ( result )
    {
      if ( v2 )
        v5 = *(_WORD *)(v2 + 108);
      else
        v5 = v3;
      v7 = v5;
      v11 = &v7;
      v12 = 2LL;
      if ( v2 )
        v6 = *(_WORD *)(v2 + 110);
      else
        v6 = v3;
      v8 = v6;
      v14 = 2LL;
      v13 = &v8;
      v15 = &v9;
      v9 = v4;
      v16 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(v2, (unsigned __int8 *)dword_1C0022F66, v3, v4, 5u, &v10);
    }
  }
  return result;
}
