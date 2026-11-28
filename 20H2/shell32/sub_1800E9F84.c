/*
 * XREFs of sub_1800E9F84 @ 0x1800E9F84
 * Callers:
 *     SHELL32_778 @ 0x1800E9DC0 (SHELL32_778.c)
 *     sub_18022B284 @ 0x18022B284 (sub_18022B284.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E9F84(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // r8d
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v7; // rax

  *a2 = 0;
  v3 = 0;
  v4 = -2147467259;
  do
  {
    if ( v3 >= 0x14 )
      break;
    v5 = (__int64)*(&off_1805B0CC0 + 4 * v3);
    if ( *(_DWORD *)(a1 + 16) == *(_DWORD *)(v5 + 16) )
    {
      v7 = *(_QWORD *)a1 - *(_QWORD *)v5;
      if ( *(_QWORD *)a1 == *(_QWORD *)v5 )
        v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(v5 + 8);
      if ( !v7 )
      {
        v4 = 0;
        *a2 = v3;
      }
    }
    ++v3;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
