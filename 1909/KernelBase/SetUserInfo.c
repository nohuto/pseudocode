/*
 * XREFs of SetUserInfo @ 0x1800C5A00
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800C5A3C (SetUserInfoWord.c)
 *     NlsSetUserLocale @ 0x1800CE6C4 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     DeleteCurrentUserRegValue @ 0x1800C25FC (DeleteCurrentUserRegValue.c)
 *     SetCurrentUserRegValue @ 0x1800C4188 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800CE5F0 (NlsClearAndSpinCache.c)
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
