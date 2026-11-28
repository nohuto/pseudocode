/*
 * XREFs of ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180029094
 * Callers:
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800285F4 (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180024FA0 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180027C24 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DefaultDetectServer(URL *this)
{
  unsigned int v1; // ebx
  URL *v3; // rcx
  const unsigned __int16 *Char; // rax
  __int16 v6; // r8

  v1 = 0;
  if ( (unsigned int)URL::DetectSymbols(this) )
  {
    Char = URL::NextChar(v3, (const unsigned __int16 *)(*((_QWORD *)this + 1) + 2LL));
    if ( *Char == 47 || *Char == v6 )
      return 1;
  }
  return v1;
}
