/*
 * XREFs of sub_18033B800 @ 0x18033B800
 * Callers:
 *     sub_18033D270 @ 0x18033D270 (sub_18033D270.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18033B800(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A9230;
    sub_180071A98((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
