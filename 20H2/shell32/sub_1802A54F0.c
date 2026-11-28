/*
 * XREFs of sub_1802A54F0 @ 0x1802A54F0
 * Callers:
 *     sub_1802A5588 @ 0x1802A5588 (sub_1802A5588.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802A54F0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A79F0;
    sub_180071A98((__int64 *)lpMem + 2);
    sub_180111ECC(lpMem);
  }
  return v2;
}
