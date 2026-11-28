/*
 * XREFs of sub_1804F4C60 @ 0x1804F4C60
 * Callers:
 *     sub_180139120 @ 0x180139120 (sub_180139120.c)
 *     sub_1804F66CC @ 0x1804F66CC (sub_1804F66CC.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1804F4C60(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CE5F8;
    *((_QWORD *)lpMem + 1) = off_1805CE5D0;
    sub_1800E2310((__int64 *)lpMem + 4);
    sub_1800E2310((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
