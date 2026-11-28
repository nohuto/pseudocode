/*
 * XREFs of sub_1803628F0 @ 0x1803628F0
 * Callers:
 *     sub_180133AA0 @ 0x180133AA0 (sub_180133AA0.c)
 *     sub_180366A30 @ 0x180366A30 (sub_180366A30.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803628F0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805A9488;
    *((_QWORD *)lpMem + 1) = off_1805A9468;
    sub_1800444F8((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
