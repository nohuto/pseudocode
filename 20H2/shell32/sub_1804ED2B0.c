/*
 * XREFs of sub_1804ED2B0 @ 0x1804ED2B0
 * Callers:
 *     ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ @ 0x1800404D8 (--1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ.c)
 *     sub_1804EDB5C @ 0x1804EDB5C (sub_1804EDB5C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804ED17C @ 0x1804ED17C (sub_1804ED17C.c)
 */

LPVOID __fastcall sub_1804ED2B0(LPVOID lpMem, char a2)
{
  sub_1804ED17C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
