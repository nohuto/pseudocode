/*
 * XREFs of GetLocaleInfoEx @ 0x180011420
 * Callers:
 *     NlsUpdateSystemLocale @ 0x1800AF230 (NlsUpdateSystemLocale.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  __int64 NamedLocaleHashNode; // rbx

  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      NamedLocaleHashNode = gpInvLocHashN;
      goto LABEL_14;
    }
    NamedLocaleHashNode = FindNamedLocaleHashNode((unsigned __int16 *)lpLocaleName);
  }
  else
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
  if ( !NamedLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = FindNamedLocaleHashNode((unsigned __int16 *)lpLocaleName);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(lpLocaleName);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_14:
    if ( !NamedLocaleHashNode )
      goto LABEL_15;
  }
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(NamedLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_15:
  SetLastError_0(0x57u);
  return 0;
}
