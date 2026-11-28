/*
 * XREFs of TcpSwsTimeout @ 0x1C00947B4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp @ 0x1C00EE718 (McTemplateK0pqpqqp.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  _QWORD v2[2]; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 620) &= ~0x100u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
  {
    v2[1] = 0LL;
    v2[0] = a1;
    McTemplateK0pqpqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SWS_AVOIDANCE_END,
      (unsigned int)v2,
      a1,
      0,
      0,
      0,
      0,
      0);
  }
  *(_DWORD *)(a1 + 116) |= 0x210000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
