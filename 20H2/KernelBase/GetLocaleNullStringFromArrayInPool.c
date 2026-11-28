/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x1800046D4
 * Callers:
 *     MakeLocHashNode @ 0x180018234 (MakeLocHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x180019E30 (Internal_EnumCalendarInfo.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001A4E4 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 *     GetDurationFormatWorker @ 0x1800F65A8 (GetDurationFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleNullStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2 * (*(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2) + 1LL);
  else
    return a1;
}
