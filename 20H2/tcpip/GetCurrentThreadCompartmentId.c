/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C01AEB60
 * Callers:
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00F8F30 (TcpGetPortPoolInCurrentCompartment.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C011B660 (UdpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AF274 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AF484 (InternalGetIpInterfaceEntry.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v0 = 1;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v2, 4, 0) >= 0 )
    return v2;
  return v0;
}
