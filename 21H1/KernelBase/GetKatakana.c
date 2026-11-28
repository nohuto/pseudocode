/*
 * XREFs of GetKatakana @ 0x1800D1134
 * Callers:
 *     MapKanaWidth @ 0x18007BA5C (MapKanaWidth.c)
 *     MapHalfKana @ 0x18007BAD4 (MapHalfKana.c)
 *     MapFullKana @ 0x18007BBC0 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKatakana(int a1)
{
  if ( (unsigned __int16)(a1 - 12353) > 0x5Du || (unsigned __int16)(a1 - 12439) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 + 96);
}
