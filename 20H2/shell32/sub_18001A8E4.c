/*
 * XREFs of sub_18001A8E4 @ 0x18001A8E4
 * Callers:
 *     sub_1801326C0 @ 0x1801326C0 (sub_1801326C0.c)
 * Callees:
 *     sub_180077524 @ 0x180077524 (sub_180077524.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_18001A8E4(_DWORD *lpMem, char a2)
{
  lpMem[16] = 1;
  *(_QWORD *)lpMem = off_180596550;
  *((_QWORD *)lpMem + 1) = off_180596520;
  *((_QWORD *)lpMem + 2) = off_180596480;
  *((_QWORD *)lpMem + 3) = off_1805963F8;
  *((_QWORD *)lpMem + 4) = off_1805963D0;
  *((_QWORD *)lpMem + 5) = off_180596378;
  *((_QWORD *)lpMem + 6) = off_180596348;
  *((_QWORD *)lpMem + 13) = off_180596328;
  _InterlockedDecrement(&dword_1806D7E18);
  sub_180077524();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
