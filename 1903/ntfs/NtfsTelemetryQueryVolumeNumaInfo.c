/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo @ 0x1C022B5D4
 * Callers:
 *     NtfsQueryVolumeNumaInfo @ 0x1C01FAC08 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

BOOLEAN NtfsTelemetryQueryVolumeNumaInfo()
{
  BOOLEAN result; // al
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C008F760 > qword_1C008F758 )
  {
    qword_1C008F760 = MEMORY[0xFFFFF78000000014];
    if ( dword_1C008E078 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
      if ( result )
      {
        v7 = 0;
        v5 = &v3;
        v3 = 0x1000000LL;
        v6 = 8;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C008E078,
                 &unk_1C0067366,
                 v1,
                 v2,
                 3u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
