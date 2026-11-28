/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18011142C
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180110740 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180130438 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEB70 (LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1803FF680 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ef7be547338e12b5ef1f168ffcb92f03___ @ 0x18041C2C8 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_18041C2C8.c)
 * Callees:
 *     StringVPrintfWorkerW_0 @ 0x180053500 (StringVPrintfWorkerW_0.c)
 */

__int64 __fastcall StringCchVPrintfW(wchar_t *pszDest, unsigned __int64 cchDest, wchar_t *pszFormat, char *argList)
{
  int v4; // r10d

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    return (unsigned int)StringVPrintfWorkerW_0(pszDest, cchDest, (unsigned __int64 *)pszFormat, pszFormat, argList);
  }
  return (unsigned int)v4;
}
