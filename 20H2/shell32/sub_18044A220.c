/*
 * XREFs of sub_18044A220 @ 0x18044A220
 * Callers:
 *     sub_180446B14 @ 0x180446B14 (sub_180446B14.c)
 * Callees:
 *     sub_180445B50 @ 0x180445B50 (sub_180445B50.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18044A220(__int64 a1, int a2, int *a3, bool *a4)
{
  unsigned int v4; // edi
  int v7; // esi

  v4 = 0;
  *a3 = -2147467259;
  *a4 = 0;
  v7 = a2;
  if ( a2 != 2555919 && a2 != -2144927744 )
    v7 = sub_180445B50(a1 + 16, 0LL);
  if ( v7 == 2555919 || v7 < 0 )
  {
    *a3 = v7;
    *a4 = v7 < 0;
  }
  else
  {
    return 1;
  }
  return v4;
}
