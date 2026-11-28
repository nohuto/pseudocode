/*
 * XREFs of RtlStringCchCatW @ 0x180446FBC
 * Callers:
 *     AslpEnvResolveVars @ 0x18004F0A8 (AslpEnvResolveVars.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x18004FFC4 (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatW(wchar_t *pszDest, unsigned __int64 cchDest, wchar_t *pszSrc)
{
  signed int v3; // r9d
  unsigned __int64 v5; // rcx
  wchar_t *i; // rax
  __int64 v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
    goto LABEL_9;
  v5 = cchDest;
  for ( i = pszDest; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
    v7 = cchDest - v5;
  else
LABEL_9:
    v7 = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)RtlStringCopyWorkerW(&pszDest[v7], cchDest - v7, (unsigned __int64 *)pszSrc, pszSrc);
  return (unsigned int)v3;
}
