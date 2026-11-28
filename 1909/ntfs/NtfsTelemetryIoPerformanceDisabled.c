/*
 * XREFs of NtfsTelemetryIoPerformanceDisabled @ 0x1C011AB48
 * Callers:
 *     NtfsTelemetryDelayedBootEvents @ 0x1C011AB34 (NtfsTelemetryDelayedBootEvents.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

void NtfsTelemetryIoPerformanceDisabled()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  char v2; // [rsp+30h] [rbp-39h] BYREF
  char v3; // [rsp+31h] [rbp-38h] BYREF
  __int64 v4; // [rsp+38h] [rbp-31h] BYREF
  __int64 v5; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v7; // [rsp+70h] [rbp+7h]
  __int64 v8; // [rsp+78h] [rbp+Fh]
  char *v9; // [rsp+80h] [rbp+17h]
  __int64 v10; // [rsp+88h] [rbp+1Fh]
  __int64 *v11; // [rsp+90h] [rbp+27h]
  __int64 v12; // [rsp+98h] [rbp+2Fh]
  char *v13; // [rsp+A0h] [rbp+37h]
  __int64 v14; // [rsp+A8h] [rbp+3Fh]

  if ( byte_1C008EA4A && dword_1C008E078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x200000000000uLL) )
    {
      v2 = byte_1C008EA48;
      v5 = qword_1C008EA40;
      v3 = byte_1C008EA49;
      v7 = &v4;
      v9 = &v2;
      v11 = &v5;
      v13 = &v3;
      v4 = 0x1000000LL;
      v8 = 8LL;
      v10 = 1LL;
      v12 = 8LL;
      v14 = 1LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E078, &unk_1C0069363, v0, v1, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
