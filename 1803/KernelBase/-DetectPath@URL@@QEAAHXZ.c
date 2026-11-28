/*
 * XREFs of ?DetectPath@URL@@QEAAHXZ @ 0x18000CE74
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18000C138 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18000D518 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 */

__int64 __fastcall URL::DetectPath(const unsigned __int16 **this)
{
  URL *v1; // r9
  unsigned int v2; // ebx

  v2 = 0;
  if ( *URL::NextChar((URL *)this, this[1]) )
    return (unsigned int)URL::DetectSymbols(v1, 0x3Fu, 0x23u, (unsigned __int16)v1) == 0;
  return v2;
}
