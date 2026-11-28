/*
 * XREFs of ?DetectServer@URL@@QEAAHXZ @ 0x18002A5FC
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18002A0C4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x18002A658 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002A6A8 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180037C60 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037CC4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectServer(URL *this)
{
  URL *v2; // rcx
  unsigned int IsLocalDrive; // eax
  unsigned int v4; // r8d
  unsigned __int16 v6; // r9
  URL *v7; // r10
  const unsigned __int16 *Char; // rax
  URL *v9; // rcx
  const unsigned __int16 *v10; // rax
  __int64 v11; // r10

  v2 = (URL *)(unsigned int)(*((_DWORD *)this + 4) - 9);
  if ( !(_DWORD)v2 )
  {
    IsLocalDrive = URL::IsLocalDrive(v2, *((const unsigned __int16 **)this + 1));
    if ( IsLocalDrive )
      *((_DWORD *)v7 + 5) |= 0x10000000u;
    else
      return (unsigned int)URL::DetectSymbols(v7, 0x2Fu, 0x5Cu, v6);
    return IsLocalDrive;
  }
  if ( (_DWORD)v2 != 1 )
    return (unsigned int)URL::DefaultDetectServer(this);
  Char = URL::NextChar(v2, *((const unsigned __int16 **)this + 1));
  if ( *Char == 64 )
  {
    v10 = URL::NextChar(v9, Char + 1);
    *(_QWORD *)(v11 + 8) = v10;
  }
  else
  {
    return 0;
  }
  return v4;
}
