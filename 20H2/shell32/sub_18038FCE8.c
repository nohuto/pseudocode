/*
 * XREFs of sub_18038FCE8 @ 0x18038FCE8
 * Callers:
 *     sub_180394410 @ 0x180394410 (sub_180394410.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180394388 @ 0x180394388 (sub_180394388.c)
 */

LPVOID __fastcall sub_18038FCE8(LPVOID lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = off_1805BEE48;
  *((_QWORD *)lpMem + 1) = off_1805BEE18;
  v2 = (void *)*((_QWORD *)lpMem + 4);
  if ( v2 )
    sub_180394388(v2);
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  sub_180111ECC(lpMem);
  return lpMem;
}
