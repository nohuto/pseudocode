/*
 * XREFs of GetCalendar @ 0x1800185F0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x1800186D0 (Internal_EnumCalendarInfo.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x18006A02C (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x1800CB9C0 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x1800D5B38 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18028D1BE || a2 > 0x18 || !qword_18028D1E8 )
    return 0LL;
  v2 = a2;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v2 = *(_WORD *)(a1 + 74);
    }
    else if ( a2 == 22 )
    {
      v2 = *(_WORD *)(a1 + 76);
    }
  }
  return qword_18028D1E8 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_18028D1C2;
}
