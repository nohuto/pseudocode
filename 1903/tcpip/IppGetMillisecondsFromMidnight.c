/*
 * XREFs of IppGetMillisecondsFromMidnight @ 0x1C0188460
 * Callers:
 *     Ipv4pProcessTimestampOption @ 0x1C01A2F1C (Ipv4pProcessTimestampOption.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A35D4 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

__int64 IppGetMillisecondsFromMidnight()
{
  LARGE_INTEGER v1; // [rsp+20h] [rbp-28h] BYREF
  _TIME_FIELDS v2; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v2.Year = 0LL;
  *(_QWORD *)&v2.Minute = 0LL;
  v1.QuadPart = MEMORY[0xFFFFF78000000014];
  RtlTimeToTimeFields(&v1, &v2);
  return (unsigned int)(v2.Milliseconds + 1000 * (v2.Second + 60 * (v2.Minute + 60 * v2.Hour)));
}
