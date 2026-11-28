/*
 * XREFs of UrlpHexToWord @ 0x1C014C7E4
 * Callers:
 *     UrlpAcceptChar @ 0x1C0233328 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C0234004 (UrlpStringToULongLong.c)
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
