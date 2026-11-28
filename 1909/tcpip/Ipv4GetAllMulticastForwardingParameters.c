/*
 * XREFs of Ipv4GetAllMulticastForwardingParameters @ 0x1C01A4990
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C0192CD0 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv4GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(Ipv4Global, a1);
}
