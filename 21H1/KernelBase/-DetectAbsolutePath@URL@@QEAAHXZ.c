/*
 * XREFs of ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18003670C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003600C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180023530 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800365A0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectAbsolutePath(URL *this)
{
  unsigned int v1; // ebx
  URL *v3; // rcx
  int v4; // r8d

  v1 = 0;
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    return 1;
  }
  else if ( (unsigned int)URL::DetectSymbols(this) )
  {
    v1 = v4 - 91;
    *((_QWORD *)this + 1) = URL::NextChar(v3, (const unsigned __int16 *)(*((_QWORD *)this + 1) + 2LL));
  }
  return v1;
}
