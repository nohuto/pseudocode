/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C01075B4
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C0107400 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0108340 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
