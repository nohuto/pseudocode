/*
 * XREFs of CTcpFastThreeQuadSqrt @ 0x1C0112DE0
 * Callers:
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C0113A70 (CTcpTryToIncreaseCongestionWindow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTcpFastThreeQuadSqrt(unsigned int a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // r10d
  int i; // r9d
  unsigned int v4; // ebx
  bool v5; // cf
  int v6; // r10d
  unsigned int v7; // r11d
  int j; // r9d
  unsigned int v9; // ebx
  bool v10; // cf

  v1 = 0;
  v2 = 0;
  for ( i = 15; i >= 0; --i )
  {
    v4 = v2;
    v2 += (1 << (2 * i)) + (v1 << (i + 1));
    v5 = a1 < v2;
    if ( a1 >= v2 )
    {
      v1 |= 1 << i;
      v5 = a1 < v2;
    }
    if ( v5 )
      v2 = v4;
  }
  v6 = 0;
  v7 = 0;
  for ( j = 7; j >= 0; --j )
  {
    v9 = v7;
    v7 += (1 << (2 * j)) + (v6 << (j + 1));
    v10 = v1 < v7;
    if ( v1 >= v7 )
    {
      v6 |= 1 << j;
      v10 = v1 < v7;
    }
    if ( v10 )
      v7 = v9;
  }
  return v6 * v1;
}
