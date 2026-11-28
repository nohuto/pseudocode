/*
 * XREFs of sub_180482B1C @ 0x180482B1C
 * Callers:
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802CDF40 @ 0x1802CDF40 (sub_1802CDF40.c)
 *     sub_180482CF8 @ 0x180482CF8 (sub_180482CF8.c)
 */

__int64 *__fastcall sub_180482B1C(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = sub_1801119B0(0x50uLL);
  if ( v2 )
  {
    v3 = sub_180482CF8(v2);
    if ( *a1 )
      sub_1802CDF40(*a1);
    *a1 = v3;
  }
  return a1;
}
