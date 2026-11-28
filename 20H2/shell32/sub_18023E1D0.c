/*
 * XREFs of sub_18023E1D0 @ 0x18023E1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ_0 @ 0x18023DEF0 (--1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ_0.c)
 */

Concurrency::details::UMSFreeVirtualProcessorRoot *__fastcall sub_18023E1D0(
        Concurrency::details::UMSFreeVirtualProcessorRoot *lpMem,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Concurrency::details::UMSFreeVirtualProcessorRoot::~UMSFreeVirtualProcessorRoot(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
