/*
 * XREFs of StrToIntA @ 0x1800A84C0
 * Callers:
 *     PathParseIconLocationA @ 0x1800BF6C0 (PathParseIconLocationA.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntA(PCSTR pszSrc)
{
  int v1; // r8d
  CHAR v2; // r9
  PCSTR v3; // rdx
  int v4; // r10d
  int result; // eax

  v1 = 0;
  if ( !pszSrc )
    return 0;
  v2 = *pszSrc;
  v3 = pszSrc + 1;
  LOBYTE(v4) = *pszSrc;
  if ( *pszSrc == 45 )
    LOBYTE(v4) = *v3;
  if ( (unsigned int)((char)v4 - 48) <= 9 )
  {
    if ( v2 != 45 )
      v3 = pszSrc;
    do
    {
      ++v3;
      v1 = (char)v4 + 2 * (5 * v1 - 24);
      v4 = *v3;
    }
    while ( (unsigned int)(v4 - 48) <= 9 );
  }
  result = -v1;
  if ( v2 != 45 )
    return v1;
  return result;
}
