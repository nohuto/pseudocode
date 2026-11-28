/*
 * XREFs of ?DetectPath@URL@@QEAAHXZ @ 0x18003691C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003641C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180023930 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800369B0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectPath(const unsigned __int16 **this)
{
  URL *v1; // r9
  unsigned int v2; // ebx

  v2 = 0;
  if ( *URL::NextChar((URL *)this, this[1]) )
    return (unsigned int)URL::DetectSymbols(v1) == 0;
  return v2;
}
