/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C00EF4D8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C006E26C (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 */

__int16 __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  int v4; // eax
  unsigned int LockArray_high; // ebx
  int v6; // edi
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 569);
  v3 = v1 + 1;
  *(_BYTE *)(a1 + 569) = v1 + 1;
  if ( v1 == -1 )
  {
    *(_BYTE *)(a1 + 569) = -1;
    v3 = -1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 124));
  }
  *(_BYTE *)(a1 + 568) = 0;
  v4 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
