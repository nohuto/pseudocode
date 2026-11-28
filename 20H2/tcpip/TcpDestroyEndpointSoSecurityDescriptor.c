/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0112158
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C0111F5C (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C01130B0 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
