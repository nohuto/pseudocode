/*
 * XREFs of sub_180044F40 @ 0x180044F40
 * Callers:
 *     sub_180047C98 @ 0x180047C98 (sub_180047C98.c)
 *     sub_1800C13A4 @ 0x1800C13A4 (sub_1800C13A4.c)
 *     sub_1800C5D10 @ 0x1800C5D10 (sub_1800C5D10.c)
 *     sub_18012E3C0 @ 0x18012E3C0 (sub_18012E3C0.c)
 *     sub_18012E3D0 @ 0x18012E3D0 (sub_18012E3D0.c)
 *     sub_18012E3E0 @ 0x18012E3E0 (sub_18012E3E0.c)
 *     sub_18012E3F0 @ 0x18012E3F0 (sub_18012E3F0.c)
 *     sub_18012E400 @ 0x18012E400 (sub_18012E400.c)
 *     sub_18012E410 @ 0x18012E410 (sub_18012E410.c)
 *     sub_18012E420 @ 0x18012E420 (sub_18012E420.c)
 *     sub_18012E430 @ 0x18012E430 (sub_18012E430.c)
 *     WOWShellExecute @ 0x1801E1FC0 (WOWShellExecute.c)
 * Callees:
 *     sub_180044F88 @ 0x180044F88 (sub_180044F88.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180044F40(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 18);
  if ( !v2 && lpMem )
  {
    sub_180044F88();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
