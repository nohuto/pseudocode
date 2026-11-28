/*
 * XREFs of sub_18046C3D0 @ 0x18046C3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046C694 @ 0x18046C694 (sub_18046C694.c)
 */

__int64 __fastcall sub_18046C3D0(__int64 a1, unsigned int *a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned int *v7; // rsi
  __int64 v9; // r15
  int v10; // eax
  __int64 v11; // r10
  __int64 v12; // r11

  v5 = 0;
  v7 = a2;
  if ( !a2 || a3 > *(_DWORD *)(a1 + 64) )
    return (unsigned int)-2147024809;
  if ( !*(_BYTE *)(a1 + 44) )
    return (unsigned int)-2147483634;
  if ( ((unsigned __int8)a4 & (unsigned __int8)(a4 - 1) & 3) != 0 || (a4 & 3) == 0 || a5 - 1 > 1 )
    return (unsigned int)-2147024809;
  if ( a3 )
  {
    v9 = a3;
    do
    {
      v10 = sub_18046C694(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * *v7), a4, a5, v7[1]);
      *(_DWORD *)(v11 + 4 * v12) = v10;
      v7 += 2;
      --v9;
    }
    while ( v9 );
  }
  return v5;
}
