/*
 * XREFs of ?_PathGuessNextBestArgs@@YAPEAGPEBG@Z @ 0x18001E20C
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x18001E0DC (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall _PathGuessNextBestArgs(LPCWSTR pszPath)
{
  LPCWSTR v2; // rbx
  int v3; // edx
  __int64 v4; // rcx
  bool v6; // zf
  const WCHAR *v7; // rax

  v2 = 0LL;
  v3 = 1;
  do
  {
    v4 = *pszPath;
    if ( !(_WORD)v4 )
      break;
    if ( (unsigned __int16)v4 == 32 )
    {
      if ( !v2 )
        v2 = pszPath;
    }
    else if ( (unsigned __int16)v4 == 92 )
    {
      v6 = !PathIsUNCW(pszPath);
      v7 = 0LL;
      v3 = v6;
      if ( !v6 )
        v7 = v2;
      v2 = v7;
    }
    else
    {
      v3 = (unsigned __int16)v4 == 34 || (unsigned __int16)v4 == 37 ? 0 : PathIsValidCharW(v4, 484LL);
    }
    ++pszPath;
  }
  while ( v3 );
  if ( !v2 )
    return (unsigned __int16 *)((unsigned __int64)pszPath & -(__int64)(v3 != 0));
  while ( *v2 == 32 )
    ++v2;
  return (unsigned __int16 *)v2;
}
