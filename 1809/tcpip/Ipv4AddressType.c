/*
 * XREFs of Ipv4AddressType @ 0x1C0087070
 * Callers:
 *     Ipv6AddressType @ 0x1C008BF10 (Ipv6AddressType.c)
 *     Ipv6pValidateNetBuffer @ 0x1C008C760 (Ipv6pValidateNetBuffer.c)
 *     FlpValidateNetBufferListChain @ 0x1C009BC10 (FlpValidateNetBufferListChain.c)
 *     IppValidateGlobalRwParameters @ 0x1C00C4B04 (IppValidateGlobalRwParameters.c)
 *     WfpAleHandleSendCompletion @ 0x1C0162694 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0164120 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4pHandleRedirect @ 0x1C01A2BC8 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01B224C (IN6_SET_ISATAP_IDENTIFIER.c)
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
