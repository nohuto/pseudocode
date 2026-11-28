/*
 * XREFs of Ipv4AddressType @ 0x1C0017AD0
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0015C20 (FlpValidateNetBufferListChain.c)
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036380 (Ipv6pValidateNetBuffer.c)
 *     Ipv6AddressType @ 0x1C0039910 (Ipv6AddressType.c)
 *     WfpAleHandleSendCompletion @ 0x1C012F270 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0130630 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppValidateGlobalRwParameters @ 0x1C0145558 (IppValidateGlobalRwParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFAC (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01911AC (IN6_SET_ISATAP_IDENTIFIER.c)
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE __stdcall Ipv4AddressType(const UCHAR *Address)
{
  int v1; // eax
  int v2; // ecx

  v1 = *(_DWORD *)Address;
  v2 = *(_DWORD *)Address & 0xF0;
  if ( v2 == 224 )
    return 3;
  if ( v1 == -1 )
    return 4;
  if ( !v1 )
    return 0;
  if ( (_BYTE)v1 != 0 && v2 != 240 )
    return 1;
  return 5;
}
