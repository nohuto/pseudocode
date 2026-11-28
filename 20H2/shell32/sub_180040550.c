/*
 * XREFs of sub_180040550 @ 0x180040550
 * Callers:
 *     <none>
 * Callees:
 *     ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ @ 0x1800404D8 (--1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

Concurrency::details::UMSFreeVirtualProcessorRoot *__fastcall sub_180040550(
        Concurrency::details::UMSFreeVirtualProcessorRoot *lpMem,
        char a2)
{
  Concurrency::details::UMSFreeVirtualProcessorRoot::~UMSFreeVirtualProcessorRoot(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
