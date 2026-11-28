/*
 * XREFs of NlsDispatchAnsiEnumProc @ 0x1800C8310
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003DA60 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x18003F93C (EnumDateTime.c)
 *     Internal_EnumUILanguages @ 0x180067710 (Internal_EnumUILanguages.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800C7BB0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800C7E80 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800C81A0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x180065B08 (NlsGetCodePageFromLocale.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800C849C (NlsEnumUnicodeToAnsi.c)
 */

__int64 __fastcall NlsDispatchAnsiEnumProc(
        LCID a1,
        __int64 (__fastcall *a2)(_QWORD),
        int a3,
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
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a3);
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
