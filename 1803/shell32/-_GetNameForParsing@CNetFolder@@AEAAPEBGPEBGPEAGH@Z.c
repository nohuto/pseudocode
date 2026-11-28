/*
 * XREFs of ?_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z @ 0x180322098
 * Callers:
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803222BC (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180323C08 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall CNetFolder::_GetNameForParsing(CNetFolder *this, char *a2, char *a3)
{
  const unsigned __int16 *result; // rax
  int i; // ebx
  PCWSTR ppszServer; // [rsp+20h] [rbp-18h] BYREF

  StringCchCopyW(a3, 260LL, a2);
  PathRemoveBackslashW((LPWSTR)a3);
  ppszServer = 0LL;
  PathIsUNCEx((PCWSTR)a3, &ppszServer);
  result = ppszServer;
  for ( i = 0; result && *result && i < 2; ++i )
  {
    result = StrChrW(result + 1, 0x5Cu);
    ppszServer = result;
  }
  return result;
}
