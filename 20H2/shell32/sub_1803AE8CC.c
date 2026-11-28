/*
 * XREFs of sub_1803AE8CC @ 0x1803AE8CC
 * Callers:
 *     sub_1803ADA30 @ 0x1803ADA30 (sub_1803ADA30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AE8CC(wchar_t a1)
{
  unsigned int v1; // r8d
  int v2; // r9d
  int v3; // r11d
  int v4; // eax

  v1 = 0;
  v2 = 0;
  v3 = 186;
  do
  {
    v4 = (v3 + v2 + 1) / 2;
    if ( a1 >= asc_180639980[v4] )
    {
      if ( a1 <= asc_180639980[v4] )
        return 1LL;
      v2 = (v3 + v2 + 1) / 2;
    }
    else
    {
      v3 = (v3 + v2 + 1) / 2;
    }
  }
  while ( v3 - v2 >= 2 );
  if ( a1 == asc_180639980[v2] || a1 == asc_180639980[v3] )
    return 1;
  return v1;
}
