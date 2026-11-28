/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C01A0378
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C01639F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0163DC0 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2Ex @ 0x1C019FDFC (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01A0000 (InternalGetIpInterfaceEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceIndexToLuid(NET_IFINDEX InterfaceIndex, PNET_LUID InterfaceLuid)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 2LL);
  if ( result < 0 )
    InterfaceLuid->Value = 0LL;
  return result;
}
