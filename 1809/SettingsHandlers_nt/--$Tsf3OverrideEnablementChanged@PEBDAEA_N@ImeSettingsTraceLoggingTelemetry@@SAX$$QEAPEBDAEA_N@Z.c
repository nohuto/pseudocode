/*
 * XREFs of ??$Tsf3OverrideEnablementChanged@PEBDAEA_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_N@Z @ 0x1800538BC
 * Callers:
 *     ?SetTsf3OverrideEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180054A10 (-SetTsf3OverrideEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800BFCCC (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?Provider@ImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801659DC (-Provider@ImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

char __fastcall ImeSettingsTraceLoggingTelemetry::Tsf3OverrideEnablementChanged<char const *,bool &>(
        LPCSTR *a1,
        __int64 a2)
{
  const struct _TlgProvider_t *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v4 = ImeSettingsTraceLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v4, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      v11 = 0;
      v9 = a2;
      v10 = 1;
      LOBYTE(v4) = TlgWrite(v5, &unk_18033F40A, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
