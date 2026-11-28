/*
 * XREFs of sub_180075E00 @ 0x180075E00
 * Callers:
 *     sub_180137440 @ 0x180137440 (sub_180137440.c)
 *     sub_180137450 @ 0x180137450 (sub_180137450.c)
 * Callees:
 *     sub_180075F54 @ 0x180075F54 (sub_180075F54.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180075E00(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    sub_180075F54();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
