/*
 * XREFs of sub_1803A1FA0 @ 0x1803A1FA0
 * Callers:
 *     sub_18039FA88 @ 0x18039FA88 (sub_18039FA88.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A1FA0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BF130;
    sub_180071A98((__int64 *)lpMem + 2);
    sub_1800444F8((__int64 *)lpMem + 4);
    sub_1800444F8((__int64 *)lpMem + 5);
    sub_180111ECC(lpMem);
  }
  return v2;
}
