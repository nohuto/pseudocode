/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C0136F40
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0136EF8 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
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
      &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids,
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
