/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C0134AD4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C009A998 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 */

char __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  int v4; // eax
  unsigned int LockArray_high; // ebx
  int v6; // edi
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 641);
  v3 = v1 + 1;
  *(_BYTE *)(a1 + 641) = v1 + 1;
  if ( v1 == -1 )
  {
    *(_BYTE *)(a1 + 641) = -1;
    v3 = -1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 124));
  }
  *(_DWORD *)(a1 + 636) = 0;
  *(_BYTE *)(a1 + 640) = 0;
  v4 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
