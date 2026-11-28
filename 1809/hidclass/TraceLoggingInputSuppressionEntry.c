/*
 * XREFs of TraceLoggingInputSuppressionEntry @ 0x1C001B194
 * Callers:
 *     HidpFdoNotifyInputSuppression @ 0x1C001AC00 (HidpFdoNotifyInputSuppression.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 */

void __fastcall TraceLoggingInputSuppressionEntry(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int16 v5; // ax
  __int16 v6; // ax
  char v7; // [rsp+30h] [rbp-59h] BYREF
  __int16 v8; // [rsp+34h] [rbp-55h] BYREF
  __int16 v9; // [rsp+38h] [rbp-51h] BYREF
  int v10; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v11; // [rsp+40h] [rbp-49h] BYREF
  int v12; // [rsp+44h] [rbp-45h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v14; // [rsp+70h] [rbp-19h]
  __int64 v15; // [rsp+78h] [rbp-11h]
  __int16 *v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  int *v18; // [rsp+90h] [rbp+7h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  int *v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh]
  int *v22; // [rsp+B0h] [rbp+27h]
  __int64 v23; // [rsp+B8h] [rbp+2Fh]
  char *v24; // [rsp+C0h] [rbp+37h]
  __int64 v25; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v5 = *(_WORD *)(v2 + 32);
    else
      v5 = 0;
    v8 = v5;
    if ( v2 )
      v6 = *(_WORD *)(v2 + 34);
    else
      v6 = 0;
    v9 = v6;
    v11 = *(_DWORD *)(v2 + 1720);
    v12 = *(_DWORD *)(v2 + 1684);
    v7 = *(_BYTE *)(v2 + 1736);
    v14 = &v8;
    v16 = &v9;
    v18 = &v10;
    v20 = &v11;
    v22 = &v12;
    v24 = &v7;
    v10 = (int)v3;
    v15 = 2LL;
    v17 = 2LL;
    v19 = 4LL;
    v21 = 4LL;
    v23 = 4LL;
    v25 = 1LL;
    TlgWrite((TraceLoggingHProvider)v2, &unk_1C0020521, v3, v4, 8u, &pData);
  }
}
