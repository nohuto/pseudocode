/*
 * XREFs of sub_1803649B0 @ 0x1803649B0
 * Callers:
 *     sub_180360370 @ 0x180360370 (sub_180360370.c)
 *     sub_180360500 @ 0x180360500 (sub_180360500.c)
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 *     sub_180365284 @ 0x180365284 (sub_180365284.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1803649B0(__int64 a1, int a2, int a3, __int64 a4, int **a5)
{
  int i; // edi
  int *v9; // rcx

  *a5 = 0LL;
  for ( i = 0; ; ++i )
  {
    v9 = *(int **)(a1 + 96);
    if ( v9 )
      v9 = (int *)sub_1800A7B40(v9, i);
    if ( !v9 )
      break;
    if ( (a3 & a2) == (a2 & v9[8]) && (((unsigned __int8)a3 & (unsigned __int8)a2 & 2) == 0 || !v9[9]) )
    {
      *a5 = v9;
      return v9 == 0LL ? 0x80004005 : 0;
    }
  }
  v9 = *a5;
  return v9 == 0LL ? 0x80004005 : 0;
}
