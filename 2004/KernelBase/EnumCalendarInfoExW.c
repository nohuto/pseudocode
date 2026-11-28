/*
 * XREFs of EnumCalendarInfoExW @ 0x1800CD660
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumCalendarInfo @ 0x1800187C0 (Internal_EnumCalendarInfo.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 */

BOOL __stdcall EnumCalendarInfoExW(
        CALINFO_ENUMPROCEXW lpCalInfoEnumProcEx,
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType)
{
  unsigned int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0);
  return Internal_EnumCalendarInfo(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpCalInfoEnumProcEx,
           v7,
           Calendar,
           CalType,
           1,
           1,
           0,
           0LL);
}
