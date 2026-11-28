/*
 * XREFs of Ipv4GetAllMulticastForwardingParameters @ 0x1C017E0E0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C01688B4 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv4GetAllMulticastForwardingParameters(__int64 a1, __int64 a2, __int64 a3)
{
  return IppGetAllMulticastForwardingParameters(&Ipv4Global, a1, a3);
}
