/*
 * XREFs of sub_180205D80 @ 0x180205D80
 * Callers:
 *     sub_18020499C @ 0x18020499C (sub_18020499C.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180205D80(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A6BF8;
    sub_180071A98((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
