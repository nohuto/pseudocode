/*
 * XREFs of MakeLocHashNode @ 0x18001D194
 * Callers:
 *     NlsProcessInitialize @ 0x18001D0C0 (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180008064 (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x18001D228 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001F2D8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x18003D7F0 (FindLocaleHashNode.c)
 *     CreateTransientLocales @ 0x18007A610 (CreateTransientLocales.c)
 */

__int64 __fastcall MakeLocHashNode(unsigned int a1)
{
  __int64 v2; // rdi
  unsigned int *WindowsLocaleData; // rax
  unsigned int v5; // ebx
  unsigned __int16 *LocaleNullStringFromArrayInPool; // rax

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
      LocaleNullStringFromArrayInPool = (unsigned __int16 *)(qword_1802684A0 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    }
    LocaleNullStringFromArrayInPool = (unsigned __int16 *)GetLocaleNullStringFromArrayInPool(
                                                            qword_1802684A0,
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
