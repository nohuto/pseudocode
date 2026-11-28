/*
 * XREFs of Ipv4AddressType @ 0x1C00562B0
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0055B40 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6AddressType @ 0x1C005C2F0 (Ipv6AddressType.c)
 *     Ipv6pValidateNetBuffer @ 0x1C005E9F0 (Ipv6pValidateNetBuffer.c)
 *     FlpValidateNetBufferListChain @ 0x1C00677A0 (FlpValidateNetBufferListChain.c)
 *     IppValidateGlobalRwParameters @ 0x1C009F2B4 (IppValidateGlobalRwParameters.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B1700 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C0163F24 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165950 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4pHandleRedirect @ 0x1C01A40E0 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01B505C (IN6_SET_ISATAP_IDENTIFIER.c)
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
