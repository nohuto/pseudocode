/*
 * XREFs of sub_18045DE20 @ 0x18045DE20
 * Callers:
 *     sub_18045B4E4 @ 0x18045B4E4 (sub_18045B4E4.c)
 *     sub_18045BAD0 @ 0x18045BAD0 (sub_18045BAD0.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_1804612C4 @ 0x1804612C4 (sub_1804612C4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18045B380 @ 0x18045B380 (sub_18045B380.c)
 */

__int64 __fastcall sub_18045DE20(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    sub_18045B380(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
