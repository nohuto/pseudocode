/*
 * XREFs of sub_18031F600 @ 0x18031F600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180296610 @ 0x180296610 (sub_180296610.c)
 */

__int64 __fastcall sub_18031F600(__int64 lpMem, __int64 a2)
{
  char v3; // bl

  *(_QWORD *)lpMem = off_1805BBD38;
  v3 = a2;
  *(_QWORD *)(lpMem + 8) = off_1805B6818;
  *(_QWORD *)(lpMem + 16) = off_1805B68E0;
  *(_QWORD *)(lpMem + 24) = off_1805B68C0;
  sub_1800B06B0(*(volatile signed __int32 **)(lpMem + 2112), a2);
  sub_180296610(lpMem);
  if ( (v3 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
