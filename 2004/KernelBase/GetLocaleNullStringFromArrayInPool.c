/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x1800041F4
 * Callers:
 *     MakeLocHashNode @ 0x180011C50 (MakeLocHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x1800187C0 (Internal_EnumCalendarInfo.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180018E74 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180033C54 (MakeNamedLocaleHashNode.c)
 *     GetDurationFormatWorker @ 0x1800D3C68 (GetDurationFormatWorker.c)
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
