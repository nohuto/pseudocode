/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x1C0084F14
 * Callers:
 *     NetioInterfaceChangeCallBack @ 0x1C0084C80 (NetioInterfaceChangeCallBack.c)
 *     FillAddressEntry @ 0x1C0084E6C (FillAddressEntry.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C0136400 (WfpAlepSetBindIfListCalloutClassify.c)
 *     FillIpInterfaceRow @ 0x1C019FAAC (FillIpInterfaceRow.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToIndex(const NET_LUID *InterfaceLuid, PNET_IFINDEX InterfaceIndex)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid || !InterfaceIndex )
    return 87;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
  if ( result < 0 )
    *InterfaceIndex = 0;
  return result;
}
