/*
 * XREFs of GetHiragana @ 0x1800F3A60
 * Callers:
 *     MapKanaWidth @ 0x18008361C (MapKanaWidth.c)
 *     MapHalfKana @ 0x180083694 (MapHalfKana.c)
 *     MapFullKana @ 0x180083780 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(int a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || (unsigned __int16)(a1 - 12535) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 - 96);
}
