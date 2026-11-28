/*
 * XREFs of sub_1805690CC @ 0x1805690CC
 * Callers:
 *     sub_180569ED8 @ 0x180569ED8 (sub_180569ED8.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1805690CC(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v5; // rax
  LPVOID v6; // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = (unsigned __int16 *)sub_1800A7B40(**(int ***)(a1 + 16), a2);
  if ( v5 )
  {
    v6 = SHELL32_20(v5);
    *a3 = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
