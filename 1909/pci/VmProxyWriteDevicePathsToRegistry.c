/*
 * XREFs of VmProxyWriteDevicePathsToRegistry @ 0x1C00636A0
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C0062C9C (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C0062E6C (VmProxyClearPath.c)
 * Callees:
 *     PciOpenKey @ 0x1C0037810 (PciOpenKey.c)
 */

__int64 __fastcall VmProxyWriteDevicePathsToRegistry(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int32 v5; // [rsp+50h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v5 = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    if ( PciOpenKey(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci",
           0LL,
           0x2001Fu,
           &KeyHandle,
           (NTSTATUS *)&v5) )
    {
      RtlInitUnicodeString(&DestinationString, L"VmProxy");
      v1 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 7u, *(PVOID *)(a1 + 40), *(_DWORD *)(a1 + 32));
    }
    else
    {
      v1 = v5;
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
  }
  return v1;
}
