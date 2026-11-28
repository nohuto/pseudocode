/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x1C0220390
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C01E4E64 (NtfsQueryFileLayout.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  BOOLEAN result; // al
  const GUID *v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v6; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  int *v8; // [rsp+70h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+1Fh]
  __int64 v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  __int64 v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8524));
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8832) > qword_1C00907C8 )
  {
    *(_QWORD *)(a1 + 8832) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C008F078 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x400000000000uLL);
      if ( result )
      {
        v4 = *(_DWORD *)(v3 + 8520);
        v6 = v3 + 7744;
        v8 = &v4;
        v10 = v3 + 8496;
        v12 = v3 + 8512;
        v7 = 16LL;
        v9 = 4LL;
        v11 = 16LL;
        v13 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C008F078,
                 &unk_1C0068460,
                 v2,
                 (LPCGUID)v3,
                 6u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
