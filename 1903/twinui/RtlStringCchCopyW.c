/*
 * XREFs of RtlStringCchCopyW @ 0x18004FF84
 * Callers:
 *     AslpEnvResolveVars @ 0x18004F0A8 (AslpEnvResolveVars.c)
 *     AslStringDuplicate @ 0x18004FE70 (AslStringDuplicate.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x18004FFC4 (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCopyW(wchar_t *pszDest, unsigned __int64 cchDest, wchar_t *pszSrc)
{
  int v3; // r9d
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    return (unsigned int)RtlStringCopyWorkerW(pszDest, cchDest, (unsigned __int64 *)pszSrc, pszSrc, v5);
  }
  return (unsigned int)v3;
}
