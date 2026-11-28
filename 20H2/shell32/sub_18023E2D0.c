/*
 * XREFs of sub_18023E2D0 @ 0x18023E2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0 @ 0x18023DF94 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0.c)
 */

_QWORD *__fastcall sub_18023E2D0(_QWORD *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
