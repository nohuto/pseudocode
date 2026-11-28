/*
 * XREFs of sub_1802A7FE8 @ 0x1802A7FE8
 * Callers:
 *     sub_1802A7D3C @ 0x1802A7D3C (sub_1802A7D3C.c)
 *     sub_1802A9154 @ 0x1802A9154 (sub_1802A9154.c)
 *     sub_1802F6360 @ 0x1802F6360 (sub_1802F6360.c)
 *     sub_180419FA8 @ 0x180419FA8 (sub_180419FA8.c)
 *     sub_18044390C @ 0x18044390C (sub_18044390C.c)
 *     sub_18049EE20 @ 0x18049EE20 (sub_18049EE20.c)
 *     sub_1804FC278 @ 0x1804FC278 (sub_1804FC278.c)
 *     sub_180508AEC @ 0x180508AEC (sub_180508AEC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 *__fastcall sub_1802A7FE8(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180021C14(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_18001DEC0(&v5);
  }
  return a1;
}
