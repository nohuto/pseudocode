/*
 * XREFs of sub_1804AD070 @ 0x1804AD070
 * Callers:
 *     sub_1804A06A8 @ 0x1804A06A8 (sub_1804A06A8.c)
 *     sub_1804A06CC @ 0x1804A06CC (sub_1804A06CC.c)
 *     sub_1804A0C48 @ 0x1804A0C48 (sub_1804A0C48.c)
 *     sub_1804A0D4C @ 0x1804A0D4C (sub_1804A0D4C.c)
 *     sub_1804A0E80 @ 0x1804A0E80 (sub_1804A0E80.c)
 *     sub_1804AC9C4 @ 0x1804AC9C4 (sub_1804AC9C4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

__int64 __fastcall sub_1804AD070(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CCCF8;
    if ( *((_QWORD *)lpMem + 5) )
      sub_1804ADDFC(lpMem, 1025LL, 0LL, 0LL);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
