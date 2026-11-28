/*
 * XREFs of sub_180284EB0 @ 0x180284EB0
 * Callers:
 *     sub_1800154DC @ 0x1800154DC (sub_1800154DC.c)
 * Callees:
 *     sub_180284D30 @ 0x180284D30 (sub_180284D30.c)
 *     sub_180284F34 @ 0x180284F34 (sub_180284F34.c)
 *     sub_180285A90 @ 0x180285A90 (sub_180285A90.c)
 */

char __fastcall sub_180284EB0(PCWSTR pszSrch, __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  char result; // al

  LOBYTE(a2) = 1;
  sub_180285A90(&unk_1806DB598, a2, 0LL);
  v3 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = sub_180284F34(pszSrch, off_1805B06B0[v4 + 1]);
    if ( result )
      break;
    ++v3;
    v4 += 3LL;
    if ( v4 >= 12 )
      return result;
  }
  return sub_180284D30(off_1805B06B0[3 * v3]) == 0;
}
