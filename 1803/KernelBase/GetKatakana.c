/*
 * XREFs of GetKatakana @ 0x1800B4390
 * Callers:
 *     MapKanaWidth @ 0x18006E448 (MapKanaWidth.c)
 *     MapHalfKana @ 0x18006E4BC (MapHalfKana.c)
 *     MapFullKana @ 0x18006E5A4 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKatakana(int a1)
{
  if ( (unsigned __int16)(a1 - 12353) > 0x5Du || (unsigned __int16)a1 > 0x3096u && (unsigned __int16)a1 < 0x309Du )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 + 96);
}
