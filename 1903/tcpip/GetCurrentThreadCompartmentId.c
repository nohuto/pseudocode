/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C00A0DD4
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C009E97C (InternalGetIpInterfaceEntry.c)
 *     TcpEnumerateListeners @ 0x1C00A04EC (TcpEnumerateListeners.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0134FF0 (TcpGetPortPoolInCurrentCompartment.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C014EC40 (UdpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1C01BB02C (InternalGetIfEntry2Ex.c)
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
