/*
 * XREFs of TraceLoggingIrpCreateFailed @ 0x1C0013908
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingIrpCreateFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const CHAR *v3; // r8
  __int16 v4; // ax
  __int16 v5; // ax
  TraceLoggingHProvider v6; // rcx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int16 v9; // [rsp+30h] [rbp-19h] BYREF
  __int16 v10; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  __int16 *v15; // [rsp+70h] [rbp+27h]
  int v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v4 = *(_WORD *)(v2 + 32);
    else
      v4 = 0;
    v9 = v4;
    if ( v2 )
      v5 = *(_WORD *)(v2 + 34);
    else
      v5 = 0;
    v14 = 0;
    v17 = 0;
    v10 = v5;
    v12 = &v9;
    v13 = 2;
    v16 = 2;
    v15 = &v10;
    TlgCreateSz(&pDesc, v3);
    TlgWrite(v6, &unk_1C001FDA1, v7, v8, 5u, &pData);
  }
}
