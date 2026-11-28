/*
 * XREFs of sub_1803CC420 @ 0x1803CC420
 * Callers:
 *     sub_1803CCC70 @ 0x1803CCC70 (sub_1803CCC70.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803CC35C @ 0x1803CC35C (sub_1803CC35C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall sub_1803CC420(
        Concurrency::details::UMSFreeThreadProxy *lpMem,
        char a2)
{
  sub_1803CC35C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
