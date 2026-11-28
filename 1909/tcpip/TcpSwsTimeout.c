/*
 * XREFs of TcpSwsTimeout @ 0x1C00D2E44
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp @ 0x1C0136138 (McTemplateK0pqpqqp.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  _QWORD v2[2]; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 644) &= ~0x80u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020ACB2 & 2) != 0 )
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
  *(_DWORD *)(a1 + 116) |= 0x84000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
