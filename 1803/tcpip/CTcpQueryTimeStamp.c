/*
 * XREFs of CTcpQueryTimeStamp @ 0x1C0113114
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C01131E0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSendCallback @ 0x1C01133F0 (CTcpSendCallback.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 */

__int64 CTcpQueryTimeStamp()
{
  int v0; // ebx
  LARGE_INTEGER v1; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1C01E4B5C == 0xFFFF )
  {
    v0 = 0;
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
    dword_1C01E4B5C = v0;
    CTcpTSFreq = v1.LowPart / 0x3E8;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_910d485e210331af071df618b8bc5383_Traceguids,
        (unsigned __int8)byte_1C01ECCB0,
        v0);
    }
  }
  if ( byte_1C01ECCB0 )
    PerformanceCounter.QuadPart = __rdtsc();
  else
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return PerformanceCounter.QuadPart >> dword_1C01E4B5C;
}
