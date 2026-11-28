/*
 * XREFs of VmProxyWriteDevicePathsToRegistry @ 0x1C006C46C
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C006BA64 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C006BC34 (VmProxyClearPath.c)
 * Callees:
 *     PciOpenKey @ 0x1C004C2D4 (PciOpenKey.c)
 */

__int64 __fastcall VmProxyWriteDevicePathsToRegistry(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int32 v5; // [rsp+50h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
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
