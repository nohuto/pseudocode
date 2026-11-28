/*
 * XREFs of sub_1802ED30C @ 0x1802ED30C
 * Callers:
 *     sub_1802EACD0 @ 0x1802EACD0 (sub_1802EACD0.c)
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1802ED1C4 @ 0x1802ED1C4 (sub_1802ED1C4.c)
 *     sub_1802ED3EC @ 0x1802ED3EC (sub_1802ED3EC.c)
 */

__int64 __fastcall sub_1802ED30C(__int64 a1, int a2, IShellFolder *a3, unsigned int a4, int a5)
{
  int v5; // ebx
  int v7; // esi
  int *v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rbp

  v5 = 0;
  v7 = 0;
  do
  {
    v11 = *(int **)(a1 + 72);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v7 >= v12 )
      break;
    v13 = sub_1800A0920((__int64)v11, v7);
    v14 = v13;
    if ( (*(_BYTE *)(a1 + 84) & 1) != 0 )
      v5 = -2147467259;
    else
      v5 = sub_1802ED3EC(a1, a2, a5, v13, (__int64)a3, a4);
    if ( v5 < 0 && (*(_BYTE *)(a1 + 84) & 8) == 0 )
      v5 = sub_1802ED1C4(a1, v14, a3, a4);
    if ( !(unsigned int)sub_18001124C(a1) )
      v5 = -2147467260;
    ++v7;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
