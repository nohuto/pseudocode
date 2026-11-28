/*
 * XREFs of NtfsBugcheckExceptionFilter @ 0x1C004A488
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C002BC70 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_d @ 0x1C0042204 (WPP_SF_d.c)
 */

void __fastcall __noreturn NtfsBugcheckExceptionFilter(__int64 a1, ULONG_PTR *a2)
{
  unsigned int v4; // ebx

  v4 = *(_DWORD *)*a2;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640229LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_f617b87ad087351f5cf6cd8464f4f786_Traceguids, v4);
  }
  KeBugCheckEx(0x24u, 0xB600190730uLL, *a2, a2[1], *(_QWORD *)(*a2 + 16));
}
