/*
 * XREFs of PciGetDeviceProperty @ 0x1C0041F40
 * Callers:
 *     PciDecodesFromDeviceResources @ 0x1C0041E50 (PciDecodesFromDeviceResources.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0057634 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C005FB88 (PciBridgeGetRequirementsForDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetDeviceProperty(
        PDEVICE_OBJECT DeviceObject,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        _QWORD *a3)
{
  NTSTATUS v6; // edi
  PVOID PoolWithTag; // rbx
  ULONG ResultLength[10]; // [rsp+30h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(NumberOfBytes) = 0;
  ResultLength[0] = 0;
  v6 = IoGetDeviceProperty(DeviceObject, DeviceProperty, 0, 0LL, (PULONG)&NumberOfBytes);
  if ( v6 == -1073741789 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, (unsigned int)NumberOfBytes, 0x42696350u);
    if ( PoolWithTag )
    {
      v6 = IoGetDeviceProperty(DeviceObject, DeviceProperty, NumberOfBytes, PoolWithTag, ResultLength);
      if ( v6 >= 0 )
      {
        *a3 = PoolWithTag;
        return 0LL;
      }
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    else
    {
      v6 = -1073741670;
    }
  }
  *a3 = 0LL;
  return (unsigned int)v6;
}
