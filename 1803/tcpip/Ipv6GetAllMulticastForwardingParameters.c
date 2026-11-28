/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters @ 0x1C0187B70
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C01688B4 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1, __int64 a2, __int64 a3)
{
  return IppGetAllMulticastForwardingParameters(&Ipv6Global, a1, a3);
}
