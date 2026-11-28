/*
 * XREFs of IPSecSALarvalHashCalculationCallback @ 0x1C0224E90
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C022DD10 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C022E138 (IPSecSALarvalHashCalculationCallbackV6.c)
 */

__int64 __fastcall IPSecSALarvalHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSALarvalHashCalculationCallbackV4();
  else
    return IPSecSALarvalHashCalculationCallbackV6();
}
