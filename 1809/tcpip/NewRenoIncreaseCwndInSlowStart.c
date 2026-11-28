/*
 * XREFs of NewRenoIncreaseCwndInSlowStart @ 0x1C0148A20
 * Callers:
 *     NewRenoAckCallback @ 0x1C014AD2C (NewRenoAckCallback.c)
 *     DctcpAckCallback @ 0x1C014B050 (DctcpAckCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoIncreaseCwndInSlowStart(unsigned int **a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  unsigned int *v4; // rbx
  unsigned int v5; // r9d
  unsigned int v6; // r11d
  unsigned int v7; // r10d
  int v8; // r9d
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  __int64 result; // rax

  v3 = a3;
  v4 = *a1;
  v5 = *(_DWORD *)(a2 + 16);
  v6 = 8 * *(_DWORD *)(a2 + 8);
  v7 = **a1;
  if ( v6 < a3 )
    v3 = 8 * *(_DWORD *)(a2 + 8);
  if ( v7 + v3 < v5 )
  {
    v8 = a3;
    if ( v6 < a3 )
      v8 = 8 * *(_DWORD *)(a2 + 8);
    v5 = v7 + v8;
  }
  v9 = *a1[1];
  if ( v5 < v9 )
    v10 = 0;
  else
    v10 = v7 - v9 + a3;
  result = v10;
  if ( v5 < v9 )
    v9 = v5;
  *v4 = v9;
  return result;
}
