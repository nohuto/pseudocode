/*
 * XREFs of sub_1803944A0 @ 0x1803944A0
 * Callers:
 *     sub_1801340F0 @ 0x1801340F0 (sub_1801340F0.c)
 *     sub_180134100 @ 0x180134100 (sub_180134100.c)
 *     sub_180134110 @ 0x180134110 (sub_180134110.c)
 *     sub_180134120 @ 0x180134120 (sub_180134120.c)
 *     sub_180399BE0 @ 0x180399BE0 (sub_180399BE0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18038FC24 @ 0x18038FC24 (sub_18038FC24.c)
 */

__int64 __fastcall sub_1803944A0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    sub_18038FC24((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
