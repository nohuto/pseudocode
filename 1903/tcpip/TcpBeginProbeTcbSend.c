/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C01372B4
 * Callers:
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0137588 (TcpComputeProbeRtoTcbSend.c)
 */

char __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  int v2; // eax
  char v3; // al
  unsigned int LockArray_high; // ebx
  char v5; // di
  unsigned __int64 MicrosecondCount; // rax
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020AC92 & 0x20) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 124);
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ZERO_WINDOW_PROBING_BEGIN,
      &v8,
      a1,
      v2,
      0);
  }
  *(_WORD *)(a1 + 120) |= 0x20u;
  *(_WORD *)(a1 + 592) = 0;
  v3 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = v3;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0LL, v5, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
