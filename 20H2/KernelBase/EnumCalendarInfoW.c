/*
 * XREFs of EnumCalendarInfoW @ 0x1800F0010
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumCalendarInfo @ 0x180019E30 (Internal_EnumCalendarInfo.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 */

BOOL __stdcall EnumCalendarInfoW(CALINFO_ENUMPROCW lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
{
  unsigned int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0);
  return Internal_EnumCalendarInfo(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpCalInfoEnumProc,
           v7,
           Calendar,
           CalType,
           1,
           0,
           0,
           0LL);
}
