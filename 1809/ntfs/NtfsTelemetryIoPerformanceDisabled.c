/*
 * XREFs of NtfsTelemetryIoPerformanceDisabled @ 0x1C00B1A20
 * Callers:
 *     NtfsTelemetryDelayedBootEvents @ 0x1C00B1A0C (NtfsTelemetryDelayedBootEvents.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

void NtfsTelemetryIoPerformanceDisabled()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  char v2; // [rsp+30h] [rbp-19h] BYREF
  char v3; // [rsp+31h] [rbp-18h] BYREF
  __int64 v4; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  __int64 *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  char *v10; // [rsp+80h] [rbp+37h]
  __int64 v11; // [rsp+88h] [rbp+3Fh]

  if ( byte_1C008FB6A && dword_1C008F078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x200000000000uLL) )
    {
      v2 = byte_1C008FB68;
      v4 = qword_1C008FB60;
      v3 = byte_1C008FB69;
      v6 = &v2;
      v8 = &v4;
      v10 = &v3;
      v7 = 1LL;
      v9 = 8LL;
      v11 = 1LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F078, &unk_1C006A088, v0, v1, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
