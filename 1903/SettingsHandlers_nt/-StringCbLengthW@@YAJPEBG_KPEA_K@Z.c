/*
 * XREFs of ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180220A04
 * Callers:
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18021E168 (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18021E228 (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  signed int v5; // ecx

  v3 = 0LL;
  if ( a1 )
  {
    v4 = 0x3FFFFFFFLL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v4;
    }
    while ( v4 );
    v5 = v4 == 0 ? 0x80070057 : 0;
    if ( v4 )
      v3 = 0x3FFFFFFF - v4;
    else
      v3 = 0LL;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( a3 )
  {
    if ( v5 < 0 )
      *a3 = 0LL;
    else
      *a3 = 2 * v3;
  }
  return (unsigned int)v5;
}
