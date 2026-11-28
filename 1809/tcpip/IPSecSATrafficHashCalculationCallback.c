/*
 * XREFs of IPSecSATrafficHashCalculationCallback @ 0x1C0245FC0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C024E930 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C024ED64 (IPSecSATrafficHashCalculationCallbackV6.c)
 */

__int64 __fastcall IPSecSATrafficHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSATrafficHashCalculationCallbackV4();
  else
    return IPSecSATrafficHashCalculationCallbackV6();
}
