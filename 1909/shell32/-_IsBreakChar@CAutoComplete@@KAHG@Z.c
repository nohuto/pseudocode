/*
 * XREFs of ?_IsBreakChar@CAutoComplete@@KAHG@Z @ 0x18037A758
 * Callers:
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x1803798C0 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_IsBreakChar(wchar_t a1)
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
    if ( a1 >= asc_18060ECD0[v4] )
    {
      if ( a1 <= asc_18060ECD0[v4] )
        return 1LL;
      v2 = (v3 + v2 + 1) / 2;
    }
    else
    {
      v3 = (v3 + v2 + 1) / 2;
    }
  }
  while ( v3 - v2 >= 2 );
  if ( a1 == asc_18060ECD0[v2] || a1 == asc_18060ECD0[v3] )
    return 1;
  return v1;
}
