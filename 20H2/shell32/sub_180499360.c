/*
 * XREFs of sub_180499360 @ 0x180499360
 * Callers:
 *     sub_1804988C0 @ 0x1804988C0 (sub_1804988C0.c)
 * Callees:
 *     sub_180031DD8 @ 0x180031DD8 (sub_180031DD8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180499360(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_180031DD8(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
