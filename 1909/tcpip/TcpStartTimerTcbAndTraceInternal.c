/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C003EEDC (TcpTcbSetReassembly.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D0A30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginProbeTcbSend @ 0x1C0136C24 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0136F40 (TcpContinueProbeTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C013B0A8 (TcpDisconnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014A7E8 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpStartTimerTcb @ 0x1C0050944 (TcpStartTimerTcb.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 */

char __fastcall TcpStartTimerTcbAndTraceInternal(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned int a5, char a6)
{
  __int16 v8; // ax
  __int64 v9; // r9
  unsigned __int16 v10; // dx
  _QWORD v12[2]; // [rsp+60h] [rbp-38h] BYREF

  TcpStartTimerTcb();
  LOBYTE(v8) = byte_1C020ACB1;
  if ( byte_1C020ACB1 < 0 )
  {
    v9 = 51LL * a5;
    v8 = TimerTable[v9 + 4];
    if ( v8 )
      v10 = --v8;
    else
      v10 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v12[1] = 0LL;
      v12[0] = a1;
      LOBYTE(v8) = McTemplateK0pqqqxxii(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     51 * a5 + v10,
                     (unsigned int)v12,
                     a1,
                     a6,
                     a3,
                     a5,
                     TimerTable[v9 + 3],
                     TimerTable[v9 + 2],
                     TimerTable[51 * a5 + 5 + v10],
                     TimerTable[51 * a5 + 8 + v10]);
    }
  }
  return v8;
}
