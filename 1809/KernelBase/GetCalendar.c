/*
 * XREFs of GetCalendar @ 0x18003E0F0
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     Internal_EnumCalendarInfo @ 0x18003DA60 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x18003F93C (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x1800CFF6C (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18026847E || a2 > 0x18 || !qword_1802684A8 )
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
  return qword_1802684A8 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_180268482;
}
