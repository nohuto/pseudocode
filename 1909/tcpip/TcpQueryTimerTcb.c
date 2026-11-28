/*
 * XREFs of TcpQueryTimerTcb @ 0x1C0050A68
 * Callers:
 *     TcpTcbSetReassembly @ 0x1C003EEDC (TcpTcbSetReassembly.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D0A30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpDisconnectTimeout @ 0x1C013B0A8 (TcpDisconnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014A7E8 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryTimerTcb(__int64 a1, char a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 980);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  result = (unsigned int)(v3 - a3);
  if ( (int)result < 0 )
    return 0LL;
  return result;
}
