/*
 * XREFs of PmGetDevicePropertyData @ 0x1C0022D1C
 * Callers:
 *     ?GetPnpProperty@PM_DRIVE@@UEAAJPEAXPEAPEAX@Z @ 0x1C00079E0 (-GetPnpProperty@PM_DRIVE@@UEAAJPEAXPEAPEAX@Z.c)
 *     ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x1C0022C98 (-PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?GetPnpProperty@PM_DISK@@UEAAJPEAXPEAPEAX@Z @ 0x1C0022D00 (-GetPnpProperty@PM_DISK@@UEAAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmGetDevicePropertyData(PDEVICE_OBJECT Pdo, DEVPROPKEY *PropertyKey, _QWORD *a3)
{
  NTSTATUS DevicePropertyData; // edi
  PVOID Data; // rbx
  ULONG Type[10]; // [rsp+40h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(NumberOfBytes) = 0;
  Type[0] = 0;
  DevicePropertyData = IoGetDevicePropertyData(Pdo, PropertyKey, 0, 0, 0, 0LL, (PULONG)&NumberOfBytes, Type);
  if ( DevicePropertyData == -1073741789 )
  {
    Data = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x42496D50u);
    if ( Data )
    {
      DevicePropertyData = IoGetDevicePropertyData(
                             Pdo,
                             PropertyKey,
                             0,
                             0,
                             NumberOfBytes,
                             Data,
                             (PULONG)&NumberOfBytes,
                             Type);
      if ( DevicePropertyData >= 0 )
      {
        *a3 = Data;
        Data = 0LL;
      }
      if ( Data )
        ExFreePoolWithTag(Data, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)DevicePropertyData;
}
