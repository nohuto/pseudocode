/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo @ 0x1C022049C
 * Callers:
 *     NtfsQueryVolumeNumaInfo @ 0x1C01E7BC8 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

BOOLEAN NtfsTelemetryQueryVolumeNumaInfo()
{
  BOOLEAN result; // al
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C00907C0 > qword_1C00907B8 )
  {
    qword_1C00907C0 = MEMORY[0xFFFFF78000000014];
    if ( dword_1C008F078 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x400000000000uLL);
      if ( result )
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C008F078,
                 &unk_1C006843C,
                 v1,
                 v2,
                 2u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
