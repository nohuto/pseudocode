/*
 * XREFs of TraceLoggingInterruptReadCompleteFailed @ 0x1C000A2EC
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0002ED0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0006FC4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0006FF8 (_TlgWrite.c)
 */

void __fastcall TraceLoggingInterruptReadCompleteFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  __int16 v3; // ax
  __int16 v4; // ax
  TraceLoggingHProvider v5; // rcx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int16 v8; // [rsp+30h] [rbp-19h] BYREF
  __int16 v9; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  __int16 *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp+37h] BYREF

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
    v13 = 0;
    v16 = 0;
    v9 = v4;
    v11 = &v8;
    v12 = 2;
    v15 = 2;
    v14 = &v9;
    TlgCreateSz(&pDesc, "Pingpong is NULL");
    TlgWrite(v5, &unk_1C001AF96, v6, v7, 5u, &pData);
  }
}
