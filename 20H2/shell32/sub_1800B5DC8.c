/*
 * XREFs of sub_1800B5DC8 @ 0x1800B5DC8
 * Callers:
 *     sub_1800493F8 @ 0x1800493F8 (sub_1800493F8.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 * Callees:
 *     sub_1800B5E00 @ 0x1800B5E00 (sub_1800B5E00.c)
 *     sub_1800B5E4C @ 0x1800B5E4C (sub_1800B5E4C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 sub_1800B5DC8()
{
  __int64 result; // rax
  void *v1; // rbx

  result = sub_1800B5E4C();
  v1 = (void *)result;
  if ( result )
  {
    sub_1800B5E00(result + 8);
    return sub_180111ECC(v1);
  }
  return result;
}
