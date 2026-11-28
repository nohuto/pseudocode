/*
 * XREFs of CTcpQueryTimeStamp @ 0x1C014C364
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C43C (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSendCallback @ 0x1C014C64C (CTcpSendCallback.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 CTcpQueryTimeStamp()
{
  int v0; // ebx
  LARGE_INTEGER v1; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1C02019EC == 0xFFFF )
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
    dword_1C02019EC = v0;
    CTcpTSFreq = v1.LowPart / 0x3E8;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_c7f19c6e046e33e81f9f5da7d682bbdf_Traceguids,
        (unsigned __int8)byte_1C020AA96,
        v0);
    }
  }
  if ( byte_1C020AA96 )
    PerformanceCounter.QuadPart = __rdtsc();
  else
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return PerformanceCounter.QuadPart >> dword_1C02019EC;
}
