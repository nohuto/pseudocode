/*
 * XREFs of GetAsciiDigit @ 0x1800B2314
 * Callers:
 *     FoldDigits @ 0x1800B2024 (FoldDigits.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetAsciiDigit(__int64 a1, __int16 a2)
{
  __int16 v2; // ax

  v2 = *(_WORD *)(a1
                + 2LL
                * ((a2 & 0xF)
                 + (unsigned int)*(unsigned __int16 *)(a1
                                                     + 2LL
                                                     * (((unsigned __int8)a2 >> 4)
                                                      + (unsigned int)*(unsigned __int16 *)(a1 + 2LL * HIBYTE(a2))))));
  if ( v2 )
    return (unsigned __int8)(a2 + v2);
  else
    return a2;
}
