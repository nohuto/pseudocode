/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x1800B11EC
 * Callers:
 *     GetDurationFormatEx @ 0x180002170 (GetDurationFormatEx.c)
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x18000AD60 (Internal_EnumCalendarInfo.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000B3DC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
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
