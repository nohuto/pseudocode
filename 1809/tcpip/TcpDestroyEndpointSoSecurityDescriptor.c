/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0144C58
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00B5300 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0145350 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
