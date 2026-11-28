/*
 * XREFs of GetCalendar @ 0x180044740
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     Internal_EnumCalendarInfo @ 0x1800440B0 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x18006D5DC (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x1800C3F60 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x1800CE73C (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18026D21E || a2 > 0x18 || !qword_18026D248 )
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
  return qword_18026D248 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_18026D222;
}
