/*
 * XREFs of ConvertInterfaceLuidToGuid @ 0x1C01A03E0
 * Callers:
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToGuid(const NET_LUID *InterfaceLuid, GUID *InterfaceGuid)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid || !InterfaceGuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
  if ( result < 0 )
  {
    *(_QWORD *)&InterfaceGuid->Data1 = 0LL;
    *(_QWORD *)InterfaceGuid->Data4 = 0LL;
  }
  return result;
}
