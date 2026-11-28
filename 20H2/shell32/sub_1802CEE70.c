/*
 * XREFs of sub_1802CEE70 @ 0x1802CEE70
 * Callers:
 *     sub_180131A20 @ 0x180131A20 (sub_180131A20.c)
 * Callees:
 *     sub_180006A60 @ 0x180006A60 (sub_180006A60.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1802CEE70(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_18058A820;
  *((_QWORD *)lpMem + 1) = off_18058A818;
  sub_180006A60((_QWORD *)lpMem + 5);
  *((_QWORD *)lpMem + 1) = &off_18058A810;
  LocalFree(*((HLOCAL *)lpMem + 3));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
