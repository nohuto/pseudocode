/*
 * XREFs of sub_180321B40 @ 0x180321B40
 * Callers:
 *     sub_180320480 @ 0x180320480 (sub_180320480.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18031F538 @ 0x18031F538 (sub_18031F538.c)
 */

__int64 __fastcall sub_180321B40(volatile signed __int32 *lpMem, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement(lpMem + 2);
  if ( !v3 && lpMem )
  {
    sub_18031F538((__int64)lpMem, a2);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v3;
}
