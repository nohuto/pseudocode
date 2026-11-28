/*
 * XREFs of IsLayerIpsec @ 0x1C01572A8
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1C00A6F2C (WfpIsLayerOffloadPossible.c)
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
