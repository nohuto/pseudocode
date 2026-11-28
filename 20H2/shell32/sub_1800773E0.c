/*
 * XREFs of sub_1800773E0 @ 0x1800773E0
 * Callers:
 *     sub_180132440 @ 0x180132440 (sub_180132440.c)
 *     sub_180132450 @ 0x180132450 (sub_180132450.c)
 *     sub_180132460 @ 0x180132460 (sub_180132460.c)
 *     sub_180132470 @ 0x180132470 (sub_180132470.c)
 *     sub_180132480 @ 0x180132480 (sub_180132480.c)
 *     sub_180132490 @ 0x180132490 (sub_180132490.c)
 *     sub_1801324A0 @ 0x1801324A0 (sub_1801324A0.c)
 *     sub_1801324B0 @ 0x1801324B0 (sub_1801324B0.c)
 *     sub_1802FD048 @ 0x1802FD048 (sub_1802FD048.c)
 * Callees:
 *     sub_180077428 @ 0x180077428 (sub_180077428.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800773E0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 20);
  if ( !v2 && lpMem )
  {
    sub_180077428();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
