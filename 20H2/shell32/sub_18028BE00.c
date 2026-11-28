/*
 * XREFs of sub_18028BE00 @ 0x18028BE00
 * Callers:
 *     sub_18028C560 @ 0x18028C560 (sub_18028C560.c)
 * Callees:
 *     sub_1800824CC @ 0x1800824CC (sub_1800824CC.c)
 *     sub_180082B64 @ 0x180082B64 (sub_180082B64.c)
 *     sub_180082DF8 @ 0x180082DF8 (sub_180082DF8.c)
 */

char __fastcall sub_18028BE00(__int64 a1, __int64 a2, int *a3, __int64 a4, unsigned __int8 *a5)
{
  char result; // al
  __int64 v10; // rcx
  __int64 v11; // rcx

  result = sub_1800824CC(a1);
  if ( result )
  {
    sub_180082B64(v10, (void (*)(void))sub_18010E640);
    return sub_180082DF8(v11, a1, a2, *a3, a4, *a5);
  }
  return result;
}
