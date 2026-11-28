/*
 * XREFs of sub_180018854 @ 0x180018854
 * Callers:
 *     sub_18001888C @ 0x18001888C (sub_18001888C.c)
 *     sub_1800A00E0 @ 0x1800A00E0 (sub_1800A00E0.c)
 *     sub_1803C56BC @ 0x1803C56BC (sub_1803C56BC.c)
 * Callees:
 *     sub_18001888C @ 0x18001888C (sub_18001888C.c)
 *     sub_1800A01C8 @ 0x1800A01C8 (sub_1800A01C8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 sub_180018854()
{
  __int64 result; // rax
  void *v1; // rbx

  result = sub_1800A01C8();
  v1 = (void *)result;
  if ( result )
  {
    sub_18001888C(result + 8);
    return sub_180111ECC(v1);
  }
  return result;
}
