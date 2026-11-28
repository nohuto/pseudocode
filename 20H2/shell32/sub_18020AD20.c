/*
 * XREFs of sub_18020AD20 @ 0x18020AD20
 * Callers:
 *     SHELL32_911 @ 0x18020D430 (SHELL32_911.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1801BC468 @ 0x1801BC468 (sub_1801BC468.c)
 */

__int64 __fastcall sub_18020AD20(const void *a1, unsigned __int64 a2, void **a3)
{
  size_t v5; // rdi
  int v6; // ebx

  *a3 = 0LL;
  v5 = 24 * a2;
  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v6 = sub_1800A6F0C((__int64)a1, 1, 24 * a2, a3);
    if ( v6 >= 0 )
      sub_1801BC468(*a3, v5, a1, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v6;
}
