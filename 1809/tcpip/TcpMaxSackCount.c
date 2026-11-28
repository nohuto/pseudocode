/*
 * XREFs of TcpMaxSackCount @ 0x1C00E207C
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C003277C (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpMaxSackCount(__int64 a1)
{
  unsigned __int8 v1; // r11
  __int64 result; // rax

  v1 = TcpComputeLogarithm(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124));
  result = 6LL;
  if ( v1 >= 6u )
    return v1;
  return result;
}
