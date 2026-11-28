/*
 * XREFs of sub_1804FF910 @ 0x1804FF910
 * Callers:
 *     sub_1804FFFA4 @ 0x1804FFFA4 (sub_1804FFFA4.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1804FF910(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805ABA28;
    sub_180071A98((__int64 *)lpMem + 2);
    sub_180111ECC(lpMem);
  }
  return v2;
}
