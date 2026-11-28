/*
 * XREFs of MakeLocHashNode @ 0x1800096C0
 * Callers:
 *     NlsProcessInitialize @ 0x180009604 (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     CreateTransientLocales @ 0x180006BC0 (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x18000974C (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000B3DC (MakeLocHashNodeFromSystemLocale.c)
 *     FindLocaleHashNode @ 0x1800145E0 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800B11EC (GetLocaleNullStringFromArrayInPool.c)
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
      LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_18023F540 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    }
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                         qword_18023F540,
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
