/*
 * XREFs of SetUserInfo @ 0x1800C5F20
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800C5F5C (SetUserInfoWord.c)
 *     NlsSetUserLocale @ 0x1800CEBE4 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     DeleteCurrentUserRegValue @ 0x1800C2B1C (DeleteCurrentUserRegValue.c)
 *     SetCurrentUserRegValue @ 0x1800C46A8 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800CEB10 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue(a1, a2, a3);
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v4 = v3;
  CurrentNlsCache = GetCurrentNlsCache();
  NlsClearAndSpinCache(CurrentNlsCache);
  return v4;
}
