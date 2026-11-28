/*
 * XREFs of ConvertInterfaceLuidToGuid @ 0x1C01AEAAC
 * Callers:
 *     IppCreateInterface @ 0x1C0150964 (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToGuid(const NET_LUID *InterfaceLuid, GUID *InterfaceGuid)
{
  NTSTATUS result; // eax
  ULONG64 Value; // [rsp+60h] [rbp+8h] BYREF

  if ( !InterfaceLuid || !InterfaceGuid )
    return -1073741811;
  Value = InterfaceLuid->Value;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &Value, 8, 2, InterfaceGuid, 16, 536);
  if ( result < 0 )
    *InterfaceGuid = 0LL;
  return result;
}
