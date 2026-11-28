/*
 * XREFs of sub_1804267F4 @ 0x1804267F4
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 */

void **__fastcall sub_1804267F4(void **a1, char *a2, char *a3)
{
  void **v3; // rdi
  void *v6; // rcx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPVOID v10[4]; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  v3 = a1 + 1;
  a1[1] = 0LL;
  sub_18004D410(&pv, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 == &pv )
  {
    v6 = pv;
  }
  else
  {
    sub_180058D2C(a1, pv);
    v6 = 0LL;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  sub_18004D410(v10, a3, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 == v10 )
  {
    v7 = v10[0];
  }
  else
  {
    sub_180058D2C(v3, v10[0]);
    v7 = 0LL;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return a1;
}
