/*
 * XREFs of TraceLoggingGetReportIdentifierFailed @ 0x1C0016C60
 * Callers:
 *     GetReportIdentifier @ 0x1C00038F0 (GetReportIdentifier.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     IsTraceLoggedRecently @ 0x1C00167EC (IsTraceLoggedRecently.c)
 */

char __fastcall TraceLoggingGetReportIdentifierFailed(__int64 a1)
{
  char result; // al
  ULONGLONG v2; // rdx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int16 v7; // ax
  __int16 v8; // ax
  __int16 v9; // [rsp+30h] [rbp-19h] BYREF
  __int16 v10; // [rsp+34h] [rbp-15h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v13; // [rsp+60h] [rbp+17h]
  __int64 v14; // [rsp+68h] [rbp+1Fh]
  __int16 *v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  int *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  result = IsTraceLoggedRecently(a1);
  if ( !result && (unsigned int)dword_1C0025058 > 5 )
  {
    result = TlgKeywordOn(v3, v2);
    if ( result )
    {
      if ( v4 )
        v7 = *(_WORD *)(v4 + 32);
      else
        v7 = (__int16)v5;
      v9 = v7;
      if ( v4 )
        v8 = *(_WORD *)(v4 + 34);
      else
        v8 = (__int16)v5;
      v10 = v8;
      v13 = &v9;
      v15 = &v10;
      v17 = &v11;
      v11 = (int)v6;
      v14 = 2LL;
      v16 = 2LL;
      v18 = 4LL;
      return TlgWrite((TraceLoggingHProvider)v4, &unk_1C002011A, v5, v6, 5u, &pData);
    }
  }
  return result;
}
