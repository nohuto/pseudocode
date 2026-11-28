/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x180005D44
 * Callers:
 *     MakeLocHashNode @ 0x180015260 (MakeLocHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x1800176B4 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x1800440B0 (Internal_EnumCalendarInfo.c)
 *     GetDurationFormatWorker @ 0x1800CC3F8 (GetDurationFormatWorker.c)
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
