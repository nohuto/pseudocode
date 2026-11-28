/*
 * XREFs of GetCalendar @ 0x18000AC90
 * Callers:
 *     EnumDateTime @ 0x18000705C (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x18000AD60 (Internal_EnumCalendarInfo.c)
 *     GetInternalJapaneseErasCount @ 0x18007D5D8 (GetInternalJapaneseErasCount.c)
 *     SetCalendarInfoW @ 0x1800AF5F0 (SetCalendarInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18023F51E || a2 > 0x18 || !qword_18023F548 )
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
  return qword_18023F548 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_18023F522;
}
