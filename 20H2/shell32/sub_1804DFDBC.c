/*
 * XREFs of sub_1804DFDBC @ 0x1804DFDBC
 * Callers:
 *     sub_18006C618 @ 0x18006C618 (sub_18006C618.c)
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 *     sub_1804E128C @ 0x1804E128C (sub_1804E128C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804DDB44 @ 0x1804DDB44 (sub_1804DDB44.c)
 */

__int64 __fastcall sub_1804DFDBC(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    sub_1804DDB44((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
