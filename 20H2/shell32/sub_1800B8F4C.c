/*
 * XREFs of sub_1800B8F4C @ 0x1800B8F4C
 * Callers:
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_18007A81C @ 0x18007A81C (sub_18007A81C.c)
 *     sub_1800E14FC @ 0x1800E14FC (sub_1800E14FC.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 */

void __fastcall sub_1800B8F4C(void **a1, void **a2)
{
  void *v2; // rbx
  char v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  *a1 = 0LL;
  if ( a1 != a2 )
  {
    sub_180058D2C(a1, *a2);
    *a2 = 0LL;
  }
  if ( a2 != (void **)&v4 )
  {
    sub_180058D2C(a2, v2);
    v2 = 0LL;
  }
  if ( v2 )
    CoTaskMemFree(v2);
}
