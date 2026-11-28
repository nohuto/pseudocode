/*
 * XREFs of MakeLocHashNode @ 0x180018234
 * Callers:
 *     NlsProcessInitialize @ 0x180018160 (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x18001B07C (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x1800046D4 (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x1800182C8 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001A4E4 (MakeLocHashNodeFromSystemLocale.c)
 *     FindLocaleHashNode @ 0x18001B104 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 *     CreateTransientLocales @ 0x18007D2A4 (CreateTransientLocales.c)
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
      LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_1802B92A0 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    }
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                         qword_1802B92A0,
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
