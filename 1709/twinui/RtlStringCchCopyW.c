/*
 * XREFs of RtlStringCchCopyW @ 0x180066C50
 * Callers:
 *     AslpEnvResolveVars @ 0x1800655AC (AslpEnvResolveVars.c)
 *     AslStringDuplicate @ 0x180066B3C (AslStringDuplicate.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x180066C8C (RtlStringCopyWorkerW.c)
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
