/*
 * XREFs of sub_1803DCCB0 @ 0x1803DCCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801B98BC @ 0x1801B98BC (sub_1801B98BC.c)
 */

LPVOID __fastcall sub_1803DCCB0(LPVOID lpMem, char a2)
{
  char *v4; // rcx

  *(_QWORD *)lpMem = &off_1805C22E0;
  v4 = (char *)*((_QWORD *)lpMem + 2);
  if ( v4 )
    sub_1801B98BC(v4);
  sub_1800687A0(*((LPVOID *)lpMem + 4));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
