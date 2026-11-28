/*
 * XREFs of NlsDispatchAnsiEnumProc @ 0x1800B1980
 * Callers:
 *     EnumDateTime @ 0x18000705C (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x18000AD60 (Internal_EnumCalendarInfo.c)
 *     Internal_EnumUILanguages @ 0x180060440 (Internal_EnumUILanguages.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800B1250 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800B1500 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800B1820 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x180017E5C (NlsGetCodePageFromLocale.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800B1AF8 (NlsEnumUnicodeToAnsi.c)
 */

__int64 __fastcall NlsDispatchAnsiEnumProc(
        LCID a1,
        __int64 (__fastcall *a2)(_QWORD),
        __int64 a3,
        const WCHAR *a4,
        const WCHAR *lpWideCharStr,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9)
{
  unsigned int v11; // edi
  UINT CodePageFromLocale; // eax
  UINT v13; // ebx

  v11 = 0;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a3, a3, (__int64)a4);
  v13 = CodePageFromLocale;
  if ( !CodePageFromLocale
    || !(unsigned int)NlsEnumUnicodeToAnsi(CodePageFromLocale, a4)
    || lpWideCharStr && !(unsigned int)NlsEnumUnicodeToAnsi(v13, lpWideCharStr) )
  {
    return 0LL;
  }
  switch ( a9 )
  {
    case 0:
      return (unsigned int)a2(0LL);
    case 1:
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD))a2)(0LL, a6);
    case 2:
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))a2)(a6, a7, 0LL, a8);
    case 3:
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))a2)(a6, 0LL, 0LL, a7, a8);
    case 4:
      return ((unsigned int (__fastcall *)(_QWORD, __int64))a2)(0LL, a8);
  }
  return v11;
}
