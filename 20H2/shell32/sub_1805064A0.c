/*
 * XREFs of sub_1805064A0 @ 0x1805064A0
 * Callers:
 *     sub_180505FD4 @ 0x180505FD4 (sub_180505FD4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1805064A0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
