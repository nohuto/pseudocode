/*
 * XREFs of IsLayerIpsec @ 0x1C0128468
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1C0128610 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsLayerIpsec(unsigned __int16 a1)
{
  if ( a1 > 0xCu )
  {
    if ( a1 < 0x46u || a1 > 0x47u )
      return 1LL;
  }
  else if ( a1 == 12 || a1 && a1 != 2 && a1 != 4 && a1 != 6 )
  {
    return 1LL;
  }
  return 0LL;
}
