/*
 * XREFs of TraceLoggingGetSetReportFailed @ 0x1C0016D34
 * Callers:
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingGetSetReportFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // r9d
  const CHAR *v5; // r10
  __int16 v6; // ax
  __int16 v7; // ax
  TraceLoggingHProvider v8; // rcx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int16 v11; // [rsp+30h] [rbp-39h] BYREF
  __int16 v12; // [rsp+34h] [rbp-35h] BYREF
  int v13; // [rsp+38h] [rbp-31h] BYREF
  int v14; // [rsp+3Ch] [rbp-2Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v16; // [rsp+60h] [rbp-9h]
  __int64 v17; // [rsp+68h] [rbp-1h]
  __int16 *v18; // [rsp+70h] [rbp+7h]
  __int64 v19; // [rsp+78h] [rbp+Fh]
  int *v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  int *v22; // [rsp+90h] [rbp+27h]
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v6 = *(_WORD *)(v2 + 32);
    else
      v6 = 0;
    v11 = v6;
    if ( v2 )
      v7 = *(_WORD *)(v2 + 34);
    else
      v7 = 0;
    v12 = v7;
    v13 = v4;
    v16 = &v11;
    v14 = v3;
    v18 = &v12;
    v20 = &v13;
    v22 = &v14;
    v17 = 2LL;
    v19 = 2LL;
    v21 = 4LL;
    v23 = 4LL;
    TlgCreateSz(&pDesc, v5);
    TlgWrite(v8, &unk_1C0020158, v9, v10, 7u, &pData);
  }
}
