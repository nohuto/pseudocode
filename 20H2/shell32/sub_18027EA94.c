/*
 * XREFs of sub_18027EA94 @ 0x18027EA94
 * Callers:
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 * Callees:
 *     sub_1800A01C8 @ 0x1800A01C8 (sub_1800A01C8.c)
 *     sub_18027E158 @ 0x18027E158 (sub_18027E158.c)
 */

__int64 *__fastcall sub_18027EA94(__int64 a1)
{
  __int64 *result; // rax

  result = sub_1800A01C8(a1);
  if ( result )
    return sub_18027E158(result);
  return result;
}
