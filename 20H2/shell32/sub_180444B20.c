/*
 * XREFs of sub_180444B20 @ 0x180444B20
 * Callers:
 *     sub_180137590 @ 0x180137590 (sub_180137590.c)
 *     sub_1801375A0 @ 0x1801375A0 (sub_1801375A0.c)
 *     sub_180440DC0 @ 0x180440DC0 (sub_180440DC0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180440158 @ 0x180440158 (sub_180440158.c)
 */

__int64 __fastcall sub_180444B20(_DWORD *lpMem)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = lpMem[6]-- == 1;
  v3 = lpMem[6];
  if ( v1 )
  {
    sub_180440158((__int64)lpMem);
    sub_180111ECC(lpMem);
  }
  return v3;
}
