/*
 * XREFs of Ipv4GetAllMulticastForwardingParameters @ 0x1C018E1B0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C0175970 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv4GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(Ipv4Global, a1);
}
