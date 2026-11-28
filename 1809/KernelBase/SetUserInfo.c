/*
 * XREFs of SetUserInfo @ 0x1800C73C8
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800C7404 (SetUserInfoWord.c)
 *     NlsSetUserLocale @ 0x1800CFEF4 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     DeleteCurrentUserRegValue @ 0x1800C417C (DeleteCurrentUserRegValue.c)
 *     SetCurrentUserRegValue @ 0x1800C5C28 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800CFE20 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue(a1, a2, a3);
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v7 = v3;
  CurrentNlsCache = GetCurrentNlsCache(v5, v4, v6);
  NlsClearAndSpinCache(CurrentNlsCache);
  return v7;
}
