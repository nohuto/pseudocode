/*
 * XREFs of Ipv4AddressType @ 0x1C007BDA0
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0063180 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6AddressType @ 0x1C007DA10 (Ipv6AddressType.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080D70 (Ipv6pValidateNetBuffer.c)
 *     FlpValidateNetBufferListChain @ 0x1C0088BF0 (FlpValidateNetBufferListChain.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A1328 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137804 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0139310 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppValidateGlobalRwParameters @ 0x1C014ECEC (IppValidateGlobalRwParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152E70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0170D48 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     Ipv4pHandleRedirect @ 0x1C018C984 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01A74DC (IN6_SET_ISATAP_IDENTIFIER.c)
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
