/*
 * XREFs of sub_1800171CC @ 0x1800171CC
 * Callers:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     sub_18027AC9C @ 0x18027AC9C (sub_18027AC9C.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 __fastcall sub_1800171CC(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_1800A7830(v3);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
