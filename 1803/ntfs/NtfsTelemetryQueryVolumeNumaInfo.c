/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo @ 0x1C01F8450
 * Callers:
 *     NtfsQueryVolumeNumaInfo @ 0x1C01C978C (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

BOOLEAN NtfsTelemetryQueryVolumeNumaInfo()
{
  BOOLEAN result; // al
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0087680 > qword_1C0087678 )
  {
    qword_1C0087680 = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0086080 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL);
      if ( result )
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0086080,
                 &unk_1C0060F96,
                 v1,
                 v2,
                 2u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
