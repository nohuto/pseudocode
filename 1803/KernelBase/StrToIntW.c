/*
 * XREFs of StrToIntW @ 0x180054330
 * Callers:
 *     PathParseIconLocationW @ 0x1800541B0 (PathParseIconLocationW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntW(PCWSTR pszSrc)
{
  WCHAR v1; // r8
  PCWSTR v2; // rax
  int v3; // r9d
  int v4; // r10d
  int v5; // ecx
  int result; // eax

  if ( !pszSrc )
    return 0;
  v1 = *pszSrc;
  v2 = pszSrc + 1;
  v3 = 0;
  LOWORD(v4) = *pszSrc;
  if ( *pszSrc == 45 )
    LOWORD(v4) = *v2;
  if ( (unsigned int)(unsigned __int16)v4 - 48 <= 9 )
  {
    if ( v1 != 45 )
      v2 = pszSrc;
    do
    {
      v5 = (unsigned __int16)v4;
      v4 = v2[1];
      ++v2;
      v3 = v5 + 2 * (5 * v3 - 24);
    }
    while ( (unsigned int)(v4 - 48) <= 9 );
  }
  result = -v3;
  if ( v1 != 45 )
    return v3;
  return result;
}
