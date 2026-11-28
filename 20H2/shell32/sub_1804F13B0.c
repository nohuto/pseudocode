/*
 * XREFs of sub_1804F13B0 @ 0x1804F13B0
 * Callers:
 *     sub_1801390C0 @ 0x1801390C0 (sub_1801390C0.c)
 *     sub_1801390D0 @ 0x1801390D0 (sub_1801390D0.c)
 *     sub_1804F20B0 @ 0x1804F20B0 (sub_1804F20B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804F0830 @ 0x1804F0830 (sub_1804F0830.c)
 */

__int64 __fastcall sub_1804F13B0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_1804F0830((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
