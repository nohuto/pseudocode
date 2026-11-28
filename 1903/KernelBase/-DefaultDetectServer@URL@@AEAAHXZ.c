/*
 * XREFs of ?DefaultDetectServer@URL@@AEAAHXZ @ 0x18002A478
 * Callers:
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18002A41C (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002A4C8 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037AE4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DefaultDetectServer(URL *this, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  URL *v4; // rcx
  unsigned int v5; // r10d
  __int64 v6; // r11
  const unsigned __int16 *Char; // rax
  __int16 v9; // r8

  if ( (unsigned int)URL::DetectSymbols(this, 0x2Fu, 0x5Cu, a4) )
  {
    Char = URL::NextChar(v4, (const unsigned __int16 *)(*(_QWORD *)(v6 + 8) + 2LL));
    if ( *Char == 47 || *Char == v9 )
      return 1;
  }
  return v5;
}
