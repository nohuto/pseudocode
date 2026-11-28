/*
 * XREFs of StringCchCopyW @ 0x1804161BC
 * Callers:
 *     ResourceCStrToStrW @ 0x1804160B8 (ResourceCStrToStrW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(wchar_t *pszDest, unsigned __int64 cchDest, const wchar_t *pszSrc)
{
  signed int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax
  wchar_t *v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    if ( cchDest )
    {
      v4 = 2147483646 - cchDest;
      v5 = (char *)pszSrc - (char *)pszDest;
      do
      {
        if ( !(v4 + cchDest) )
          break;
        v6 = *(wchar_t *)((char *)pszDest + v5);
        if ( !v6 )
          break;
        *pszDest++ = v6;
        --cchDest;
      }
      while ( cchDest );
    }
    v7 = pszDest - 1;
    if ( cchDest )
      v7 = pszDest;
    v3 = cchDest == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
