/*
 * XREFs of CTcpQueryTimeStamp @ 0x1C014C72C
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C808 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSend @ 0x1C014CA1C (CTcpSend.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 */

__int64 CTcpQueryTimeStamp()
{
  int v0; // ebx
  LARGE_INTEGER v1; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1C020593C == 0xFFFF )
  {
    v0 = 0;
    PerformanceFrequency.QuadPart = 0LL;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    v1 = PerformanceFrequency;
    if ( PerformanceFrequency.QuadPart >= 40000 )
    {
      do
      {
        v1.QuadPart >>= 1;
        ++v0;
      }
      while ( v1.QuadPart >= 40000 );
      PerformanceFrequency = v1;
    }
    dword_1C020593C = v0;
    CTcpTSFreq = v1.LowPart / 0x3E8;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
        (unsigned __int8)byte_1C020E80E,
        v0);
    }
  }
  if ( byte_1C020E80E )
    PerformanceCounter.QuadPart = __rdtsc();
  else
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return PerformanceCounter.QuadPart >> dword_1C020593C;
}
