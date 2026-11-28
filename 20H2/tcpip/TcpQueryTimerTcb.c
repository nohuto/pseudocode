/*
 * XREFs of TcpQueryTimerTcb @ 0x1C0001EB0
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C0051E78 (TcpTcbSetReassembly.c)
 *     TcpDisconnectTimeout @ 0x1C0103514 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0115E8C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0117AA0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryTimerTcb(__int64 a1, char a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 1052);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  result = (unsigned int)(v3 - a3);
  if ( (int)result < 0 )
    return 0LL;
  return result;
}
