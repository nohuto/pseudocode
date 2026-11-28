/*
 * XREFs of sub_18039B240 @ 0x18039B240
 * Callers:
 *     sub_18039A720 @ 0x18039A720 (sub_18039A720.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18039B240(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BEFC8;
    DestroyWindow(*((HWND *)lpMem + 3));
    DestroyWindow(*((HWND *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
