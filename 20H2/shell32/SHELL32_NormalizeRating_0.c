/*
 * XREFs of SHELL32_NormalizeRating_0 @ 0x1803CCB6C
 * Callers:
 *     sub_180241D20 @ 0x180241D20 (sub_180241D20.c)
 *     SHELL32_NormalizeRating @ 0x1802A9FE0 (SHELL32_NormalizeRating.c)
 * Callees:
 *     sub_1803CDAC8 @ 0x1803CDAC8 (sub_1803CDAC8.c)
 */

__int64 __fastcall SHELL32_NormalizeRating_0(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r9

  v1 = dword_18063A438[(int)sub_1803CDAC8(a1)];
  *(_WORD *)v2 = 0;
  if ( v1 )
  {
    *(_DWORD *)(v2 + 8) = v1;
    *(_WORD *)v2 = 19;
  }
  return 0LL;
}
