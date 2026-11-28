/*
 * XREFs of IPSecSALarvalHashCalculationCallback @ 0x1C02495A0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0252A70 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0252EE4 (IPSecSALarvalHashCalculationCallbackV6.c)
 */

__int64 __fastcall IPSecSALarvalHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSALarvalHashCalculationCallbackV4();
  else
    return IPSecSALarvalHashCalculationCallbackV6();
}
