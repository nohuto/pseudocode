/*
 * XREFs of sub_180076560 @ 0x180076560
 * Callers:
 *     sub_180076460 @ 0x180076460 (sub_180076460.c)
 *     sub_180132BD0 @ 0x180132BD0 (sub_180132BD0.c)
 *     sub_180132BE0 @ 0x180132BE0 (sub_180132BE0.c)
 * Callees:
 *     sub_1800765A8 @ 0x1800765A8 (sub_1800765A8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180076560(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    sub_1800765A8();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
