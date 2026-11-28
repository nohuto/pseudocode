/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x180008064
 * Callers:
 *     MakeLocHashNode @ 0x18001D194 (MakeLocHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001F2D8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x18003DA60 (Internal_EnumCalendarInfo.c)
 *     GetDurationFormatWorker @ 0x1800CDC18 (GetDurationFormatWorker.c)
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
