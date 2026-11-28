/*
 * XREFs of sub_1801BDD50 @ 0x1801BDD50
 * Callers:
 *     sub_18012DA00 @ 0x18012DA00 (sub_18012DA00.c)
 * Callees:
 *     sub_18002C780 @ 0x18002C780 (sub_18002C780.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1801BDD50(__int64 lpMem, char a2)
{
  *(_DWORD *)(lpMem + 196) = 1000;
  *(_QWORD *)lpMem = &off_1805B1C18;
  *(_QWORD *)(lpMem + 16) = off_1805B1AF8;
  *(_QWORD *)(lpMem + 24) = off_1805B1D38;
  *(_QWORD *)(lpMem + 32) = off_1805B1D00;
  *(_QWORD *)(lpMem + 56) = off_1805B1A10;
  *(_QWORD *)(lpMem + 64) = off_1805B1958;
  *(_QWORD *)(lpMem + 72) = off_1805B1A40;
  sub_1800C67B8((HWND *)(lpMem + 120));
  sub_18002C780(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
