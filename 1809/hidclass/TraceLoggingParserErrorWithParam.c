/*
 * XREFs of TraceLoggingParserErrorWithParam @ 0x1C0016F98
 * Callers:
 *     LogParserError @ 0x1C00328F8 (LogParserError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingParserErrorWithParam(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  const CHAR *v4; // r9
  __int16 v5; // ax
  __int16 v6; // ax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int16 v9; // [rsp+30h] [rbp-29h] BYREF
  __int16 v10; // [rsp+34h] [rbp-25h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+38h] [rbp-21h] BYREF
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp+27h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v5 = *(_WORD *)(v2 + 32);
    else
      v5 = 0;
    v9 = v5;
    if ( v2 )
      v6 = *(_WORD *)(v2 + 34);
    else
      v6 = 0;
    v10 = v6;
    hProvider.LevelPlus1 = v3;
    hProvider.EnableCallback = (void (__fastcall *)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))&v9;
    hProvider.CallbackContext = (void *)2;
    v12 = &v10;
    v13 = 2LL;
    TlgCreateSz(&pDesc, v4);
    v16 = 4LL;
    p_hProvider = &hProvider;
    TlgWrite(&hProvider, &unk_1C001FFA0, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)&hProvider.ProviderMetadataPtr);
  }
}
