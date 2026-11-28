/*
 * XREFs of EnumCalendarInfoW @ 0x1800B0FE0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumCalendarInfo @ 0x18000AD60 (Internal_EnumCalendarInfo.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumCalendarInfoW(CALINFO_ENUMPROCW lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
{
  unsigned int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0LL, *(__int64 *)&Calendar, *(__int64 *)&CalType);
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
