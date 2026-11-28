/*
 * XREFs of sub_1800E0844 @ 0x1800E0844
 * Callers:
 *     sub_1800E0820 @ 0x1800E0820 (sub_1800E0820.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_180346698 @ 0x180346698 (sub_180346698.c)
 *     sub_180346754 @ 0x180346754 (sub_180346754.c)
 *     sub_180347360 @ 0x180347360 (sub_180347360.c)
 *     sub_180347900 @ 0x180347900 (sub_180347900.c)
 *     sub_180348B60 @ 0x180348B60 (sub_180348B60.c)
 *     sub_18034AD10 @ 0x18034AD10 (sub_18034AD10.c)
 *     sub_18034B190 @ 0x18034B190 (sub_18034B190.c)
 *     sub_18034BB50 @ 0x18034BB50 (sub_18034BB50.c)
 *     sub_18034DF60 @ 0x18034DF60 (sub_18034DF60.c)
 *     sub_180366D28 @ 0x180366D28 (sub_180366D28.c)
 *     sub_1803BF944 @ 0x1803BF944 (sub_1803BF944.c)
 *     sub_1803BFAC0 @ 0x1803BFAC0 (sub_1803BFAC0.c)
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 *     sub_1803C07B0 @ 0x1803C07B0 (sub_1803C07B0.c)
 *     sub_1803C0EDC @ 0x1803C0EDC (sub_1803C0EDC.c)
 *     sub_18043D554 @ 0x18043D554 (sub_18043D554.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

_BOOL8 __fastcall sub_1800E0844(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
