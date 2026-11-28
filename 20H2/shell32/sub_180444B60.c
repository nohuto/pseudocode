/*
 * XREFs of sub_180444B60 @ 0x180444B60
 * Callers:
 *     sub_1804428E0 @ 0x1804428E0 (sub_1804428E0.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180444B60(_DWORD *lpMem)
{
  bool v1; // zf
  unsigned int v3; // edi
  LPVOID *v4; // rcx

  v1 = lpMem[2]-- == 1;
  v3 = lpMem[2];
  if ( v1 )
  {
    *(_QWORD *)lpMem = off_1805AA140;
    v4 = (LPVOID *)*((_QWORD *)lpMem + 2);
    if ( v4 )
    {
      sub_180069B90(v4);
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_180111ECC(lpMem);
  }
  return v3;
}
