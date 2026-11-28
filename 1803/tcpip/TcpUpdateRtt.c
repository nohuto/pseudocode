/*
 * XREFs of TcpUpdateRtt @ 0x1C00018E0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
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

  v4 = a1[155];
  if ( (v4 & 1) != 0 )
  {
    v5 = a2 - (a1[132] >> 3);
    v6 = -v5;
    v7 = a1[133];
    if ( v5 >= 0 )
      v6 = v5;
    a1[132] += v5;
    result = v7 >> 2;
    a1[133] = v7 + v6 - result;
  }
  else
  {
    v9 = v4 | 1;
    a1[132] = 8 * a2;
    a1[133] = 2 * a2;
    a1[155] = v9;
    result = v9 & 0x7000000;
    if ( (unsigned int)result < 0x7000000 )
    {
      result = v9 & 0xE00000;
      if ( (unsigned int)result < 0xE00000 )
      {
        result = v9 ^ (v9 ^ (v9 + 0x200000)) & 0xE00000u;
        a1[155] = result;
      }
    }
  }
  if ( a1[134] > a2 )
    a1[134] = a2;
  if ( a1[135] < a2 )
    a1[135] = a2;
  return result;
}
