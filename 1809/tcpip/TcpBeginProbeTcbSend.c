/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C009A8CC
 * Callers:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C009A998 (TcpComputeProbeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

char __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  int v2; // eax
  unsigned int LockArray_high; // ebx
  int v4; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 0x20) != 0 )
  {
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ZERO_WINDOW_PROBING_BEGIN,
      (unsigned int)&v7,
      a1,
      *(_DWORD *)(a1 + 124),
      0,
      a1,
      0LL);
  }
  *(_WORD *)(a1 + 120) |= 0x20u;
  *(_WORD *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 636) = 0;
  v2 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
