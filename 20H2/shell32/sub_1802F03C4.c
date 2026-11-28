/*
 * XREFs of sub_1802F03C4 @ 0x1802F03C4
 * Callers:
 *     sub_1802F102C @ 0x1802F102C (sub_1802F102C.c)
 * Callees:
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 */

__int64 __fastcall sub_1802F03C4(__int64 a1, __int16 *a2, _QWORD *a3)
{
  __int16 *v4; // rbx
  __int64 v5; // r8
  int v6; // r9d
  __int16 v7; // dx
  _WORD *v8; // r8
  _WORD *i; // rcx
  _WORD *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (_WORD *)a1;
  v4 = a2;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = sub_1800A6EE0(a1, 1u, 2 * v5 + 2, &v11);
  if ( v6 >= 0 )
  {
    v7 = *v4;
    v8 = v11;
    for ( i = v11; *v4; v7 = *v4 )
    {
      if ( v7 == 13 || v7 == 10 )
      {
        *i++ = 13;
        *i = 10;
        if ( *v4 == 13 && v4[1] == 10 )
          ++v4;
      }
      else
      {
        *i = v7;
      }
      ++v4;
      ++i;
    }
    *i = 0;
    *a3 = v8;
  }
  return (unsigned int)v6;
}
