/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters @ 0x1C01AB0D0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C0192CD0 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(Ipv6Global, a1);
}
