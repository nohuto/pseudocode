/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C01375D0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0137588 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  char v4; // al
  unsigned int LockArray_high; // ebx
  char v6; // di
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 593);
  v3 = v1 + 1;
  *(_BYTE *)(a1 + 593) = v1 + 1;
  if ( v1 == -1 )
  {
    *(_BYTE *)(a1 + 593) = -1;
    v3 = -1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 124));
  }
  *(_BYTE *)(a1 + 592) = 0;
  v4 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0LL, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
