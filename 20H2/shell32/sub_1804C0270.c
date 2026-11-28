/*
 * XREFs of sub_1804C0270 @ 0x1804C0270
 * Callers:
 *     sub_1804BEC00 @ 0x1804BEC00 (sub_1804BEC00.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1804C0270(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_18001DEC0((__int64 *)lpMem + 4);
    sub_180111ECC(lpMem);
  }
  return v2;
}
