/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C01118F8
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C01116FC (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0112850 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
