/*
 * XREFs of sub_1802ACCA0 @ 0x1802ACCA0
 * Callers:
 *     SHFind_InitMenuPopup @ 0x1802AD580 (SHFind_InitMenuPopup.c)
 * Callees:
 *     sub_1800057D8 @ 0x1800057D8 (sub_1800057D8.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802ACCA0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B7540;
    sub_1800057D8(*((LPVOID *)lpMem + 2));
    sub_180069B90(*((LPVOID **)lpMem + 4));
    sub_180111ECC(lpMem);
  }
  return v2;
}
