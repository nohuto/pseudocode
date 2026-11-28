/*
 * XREFs of sub_180102ED0 @ 0x180102ED0
 * Callers:
 *     sub_180103010 @ 0x180103010 (sub_180103010.c)
 * Callees:
 *     sub_180087B74 @ 0x180087B74 (sub_180087B74.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180102ED0(_QWORD *lpMem)
{
  HKEY v2; // rcx
  __int64 v3; // rcx

  *lpMem = off_1805A3908;
  lpMem[1] = off_1805A38E8;
  lpMem[2] = off_1805A38C0;
  lpMem[3] = off_1805A38A0;
  v2 = (HKEY)lpMem[5];
  if ( v2 )
    RegCloseKey(v2);
  v3 = lpMem[8];
  if ( v3 )
    sub_180087B74(v3);
  sub_180111ECC(lpMem);
  return lpMem;
}
