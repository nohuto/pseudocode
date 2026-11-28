/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C014694C
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00A3130 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0147070 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
