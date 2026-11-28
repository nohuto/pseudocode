/*
 * XREFs of sub_18022EA18 @ 0x18022EA18
 * Callers:
 *     sub_18022FD84 @ 0x18022FD84 (sub_18022FD84.c)
 *     sub_18032BB10 @ 0x18032BB10 (sub_18032BB10.c)
 *     sub_18032C460 @ 0x18032C460 (sub_18032C460.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 */

__int64 __fastcall sub_18022EA18(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  int v3; // edi
  unsigned __int64 v4; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
    v4 = a1[1];
  v8 = v4 + 1;
  if ( v8 <= a1[3] || (v3 = sub_1801C0D84((__int64)a1, v8), v3 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    a1[1] = v8;
    if ( v3 >= 0 )
    {
      v10 = (_QWORD *)(*a1 + 8 * a3);
      if ( v10 )
        *v10 = *a2;
    }
  }
  return (unsigned int)v3;
}
