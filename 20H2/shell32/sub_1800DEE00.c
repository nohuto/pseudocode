/*
 * XREFs of sub_1800DEE00 @ 0x1800DEE00
 * Callers:
 *     sub_1800DE7C8 @ 0x1800DE7C8 (sub_1800DE7C8.c)
 *     sub_180134990 @ 0x180134990 (sub_180134990.c)
 * Callees:
 *     sub_1800DEE48 @ 0x1800DEE48 (sub_1800DEE48.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800DEE00(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_1800DEE48();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
