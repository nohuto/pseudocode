/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0146FBC
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00A1A60 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C01476E0 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
