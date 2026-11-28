/*
 * XREFs of EnumCalendarInfoExW @ 0x1800C64C0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     Internal_EnumCalendarInfo @ 0x180043C30 (Internal_EnumCalendarInfo.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumCalendarInfoExW(
        CALINFO_ENUMPROCEXW lpCalInfoEnumProcEx,
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType)
{
  unsigned int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0LL, *(__int64 *)&Calendar);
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
