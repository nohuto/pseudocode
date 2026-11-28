/*
 * XREFs of sub_1800FE380 @ 0x1800FE380
 * Callers:
 *     sub_180133D20 @ 0x180133D20 (sub_180133D20.c)
 *     sub_180133D30 @ 0x180133D30 (sub_180133D30.c)
 *     sub_180133D40 @ 0x180133D40 (sub_180133D40.c)
 *     sub_180133D50 @ 0x180133D50 (sub_180133D50.c)
 *     sub_180387CF8 @ 0x180387CF8 (sub_180387CF8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800FE380(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 10);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805A2FF8;
    *((_QWORD *)lpMem + 1) = off_1805A2FC8;
    *((_QWORD *)lpMem + 2) = off_1805A2FA8;
    *((_QWORD *)lpMem + 3) = off_1805A2F88;
    *((_QWORD *)lpMem + 4) = off_1805A2F50;
    CoTaskMemFree(*((LPVOID *)lpMem + 6));
    sub_180111ECC(lpMem);
  }
  return v2;
}
