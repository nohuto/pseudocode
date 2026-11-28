/*
 * XREFs of TcpMaxSackCount @ 0x1C004150C
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0054B78 (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C004153C (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpMaxSackCount(__int64 a1)
{
  unsigned __int8 v1; // r11
  __int64 result; // rax

  v1 = TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)));
  result = 6LL;
  if ( v1 >= 6u )
    return v1;
  return result;
}
