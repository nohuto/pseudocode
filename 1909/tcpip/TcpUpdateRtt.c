/*
 * XREFs of TcpUpdateRtt @ 0x1C008477C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateRtt(_DWORD *a1, unsigned int a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // r8d
  __int64 result; // rax
  int v9; // ecx

  v4 = a1[161];
  if ( (v4 & 1) != 0 )
  {
    v5 = a2 - (a1[138] >> 3);
    v6 = -v5;
    v7 = a1[139];
    if ( v5 >= 0 )
      v6 = v5;
    a1[138] += v5;
    result = v7 >> 2;
    a1[139] = v7 + v6 - result;
  }
  else
  {
    v9 = v4 | 1;
    a1[138] = 8 * a2;
    a1[139] = 2 * a2;
    a1[161] = v9;
    result = v9 & 0x3800000;
    if ( (unsigned int)result < 0x3800000 )
    {
      result = v9 & 0x700000;
      if ( (unsigned int)result < 0x700000 )
      {
        result = v9 ^ (v9 ^ (v9 + 0x100000)) & 0x700000u;
        a1[161] = result;
      }
    }
  }
  if ( a1[140] > a2 )
    a1[140] = a2;
  if ( a1[141] < a2 )
    a1[141] = a2;
  return result;
}
