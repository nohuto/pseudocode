/*
 * XREFs of GetCalendar @ 0x1800442C0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     Internal_EnumCalendarInfo @ 0x180043C30 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x18006CBFC (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x1800C4480 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x1800CEC5C (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18026D1FE || a2 > 0x18 || !qword_18026D228 )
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
  return qword_18026D228 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_18026D202;
}
