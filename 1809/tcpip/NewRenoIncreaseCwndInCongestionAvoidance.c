/*
 * XREFs of NewRenoIncreaseCwndInCongestionAvoidance @ 0x1C01489E8
 * Callers:
 *     NewRenoAckCallback @ 0x1C014AD2C (NewRenoAckCallback.c)
 *     DctcpAckCallback @ 0x1C014B050 (DctcpAckCallback.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall NewRenoIncreaseCwndInCongestionAvoidance(unsigned int **a1, __int64 a2, int a3)
{
  unsigned int *result; // rax
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  *a1[2] += a3;
  result = a1[2];
  v4 = **a1;
  if ( *result >= v4 )
  {
    v5 = *(_DWORD *)(a2 + 8) + v4;
    if ( v5 >= *(_DWORD *)(a2 + 16) )
      v5 = *(_DWORD *)(a2 + 16);
    **a1 = v5;
    result = a1[2];
    *result = 0;
  }
  return result;
}
