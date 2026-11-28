/*
 * XREFs of ?DetectPath@URL@@QEAAHXZ @ 0x18002A3DC
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180029EE4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002A4C8 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037AE4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectPath(const unsigned __int16 **this)
{
  const unsigned __int16 *Char; // rax
  URL *v2; // r9
  unsigned int v3; // r10d
  int v4; // edx

  Char = URL::NextChar((URL *)this, this[1]);
  v3 = 0;
  if ( *Char && !(unsigned int)URL::DetectSymbols(v2, 0x3Fu, 0x23u, (unsigned __int16)v2) )
    return (unsigned int)(v4 - 62);
  return v3;
}
