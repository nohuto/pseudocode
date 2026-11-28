/*
 * XREFs of UrlpHexToWord @ 0x1C014BBA4
 * Callers:
 *     UrlpAcceptChar @ 0x1C02312F8 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C0231FD4 (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall UrlpHexToWord(__int16 a1)
{
  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return a1 - 48;
  if ( (unsigned __int16)(a1 - 65) > 5u )
    return a1 - 87;
  return a1 - 55;
}
