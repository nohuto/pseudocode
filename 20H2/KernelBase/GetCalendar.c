/*
 * XREFs of GetCalendar @ 0x180019D50
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180019E30 (Internal_EnumCalendarInfo.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x18007051C (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x1800EE320 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x1800F8498 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_1802B927E || a2 > 0x18 || !qword_1802B92A8 )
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
  return qword_1802B92A8 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_1802B9282;
}
