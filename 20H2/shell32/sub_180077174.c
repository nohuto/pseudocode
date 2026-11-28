/*
 * XREFs of sub_180077174 @ 0x180077174
 * Callers:
 *     sub_1801344F0 @ 0x1801344F0 (sub_1801344F0.c)
 * Callees:
 *     sub_180077524 @ 0x180077524 (sub_180077524.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_180077174(_DWORD *lpMem, char a2)
{
  lpMem[16] = 1;
  *(_QWORD *)lpMem = off_180590518;
  *((_QWORD *)lpMem + 1) = off_1805904E8;
  *((_QWORD *)lpMem + 2) = off_180590448;
  *((_QWORD *)lpMem + 3) = off_1805903C0;
  *((_QWORD *)lpMem + 4) = off_180590398;
  *((_QWORD *)lpMem + 5) = off_180590340;
  *((_QWORD *)lpMem + 6) = off_180590310;
  *((_QWORD *)lpMem + 13) = off_1805902F0;
  _InterlockedDecrement(&dword_1806D7E18);
  sub_180077524();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
