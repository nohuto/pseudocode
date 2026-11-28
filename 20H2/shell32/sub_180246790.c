/*
 * XREFs of sub_180246790 @ 0x180246790
 * Callers:
 *     sub_18012F830 @ 0x18012F830 (sub_18012F830.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180246658 @ 0x180246658 (sub_180246658.c)
 */

__int64 __fastcall sub_180246790(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805B41B0;
  *(_QWORD *)(lpMem + 8) = off_1805B4290;
  LocalFree(*(HLOCAL *)(lpMem + 72));
  sub_180246658(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
