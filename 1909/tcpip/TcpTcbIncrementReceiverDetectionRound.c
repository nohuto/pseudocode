/*
 * XREFs of TcpTcbIncrementReceiverDetectionRound @ 0x1C00C1894
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbIncrementReceiverDetectionRound(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 644) & 0x3800000;
  if ( (unsigned int)result < 0x3800000 )
  {
    result = *(_DWORD *)(a1 + 644) ^ (*(_DWORD *)(a1 + 644) ^ (*(_DWORD *)(a1 + 644) + 0x800000)) & 0x3800000u;
    *(_DWORD *)(a1 + 644) = result;
  }
  return result;
}
