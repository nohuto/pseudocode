/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C00C71B8
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C00C5844 (InternalGetIpInterfaceEntry.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00C7190 (TcpGetPortPoolInCurrentCompartment.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C014D510 (UdpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1C01B78B4 (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h] BYREF

  v0 = 1;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v2, 4, 0) >= 0 )
    return v2;
  return v0;
}
