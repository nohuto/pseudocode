/*
 * XREFs of sub_180330560 @ 0x180330560
 * Callers:
 *     sub_18032E4E8 @ 0x18032E4E8 (sub_18032E4E8.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180330560(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A90F0;
    sub_180071A98((__int64 *)lpMem + 4);
    sub_180111ECC(lpMem);
  }
  return v2;
}
