/*
 * XREFs of MakeLocHashNode @ 0x180011B90
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x18000FCC0 (SetupSystemLocaleHashNode.c)
 *     NlsProcessInitialize @ 0x180011ABC (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x18001991C (GetLocHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x1800041F4 (GetLocaleNullStringFromArrayInPool.c)
 *     CreateTransientLocales @ 0x18000FAA8 (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x180011C24 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180018D84 (MakeLocHashNodeFromSystemLocale.c)
 *     FindLocaleHashNode @ 0x1800199A4 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall MakeLocHashNode(unsigned int a1)
{
  __int64 v2; // rdi
  unsigned int *WindowsLocaleData; // rax
  unsigned int v5; // ebx
  const wchar_t *LocaleNullStringFromArrayInPool; // rax

  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData();
  if ( WindowsLocaleData )
  {
    if ( (_WORD)a1 == 127 )
      return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, a1);
    v5 = HIWORD(a1);
    if ( (v5 & 0xF) == 0 )
    {
      LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_18028D1E0 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    }
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                         qword_18028D1E0,
                                                         WindowsLocaleData[54],
                                                         (v5 & 0xF) - 1);
    if ( LocaleNullStringFromArrayInPool && *LocaleNullStringFromArrayInPool )
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    return 0LL;
  }
  if ( (unsigned int)CreateTransientLocales() )
    return FindLocaleHashNode(a1);
  return v2;
}
