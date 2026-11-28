/*
 * XREFs of SetUserInfo @ 0x1800CD06C
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800CD0A8 (SetUserInfoWord.c)
 *     NlsSetUserLocale @ 0x1800D5AB0 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180021350 (GetCurrentNlsCache.c)
 *     DeleteCurrentUserRegValue @ 0x1800CA150 (DeleteCurrentUserRegValue.c)
 *     SetCurrentUserRegValue @ 0x1800CBB20 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800D59DC (NlsClearAndSpinCache.c)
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
