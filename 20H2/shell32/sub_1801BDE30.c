/*
 * XREFs of sub_1801BDE30 @ 0x1801BDE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ @ 0x18002C8C8 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall sub_1801BDE30(
        Concurrency::details::UMSFreeThreadProxy *lpMem,
        char a2)
{
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
