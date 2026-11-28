/*
 * XREFs of HidpToggleSelSuspWorker @ 0x1C0034A60
 * Callers:
 *     HidpToggleSelSusp @ 0x1C001458C (HidpToggleSelSusp.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpToggleSelSuspWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  PDEVICE_OBJECT *DeviceExtension; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp+10h] BYREF

  DeviceExtension = (PDEVICE_OBJECT *)DeviceObject->DeviceExtension;
  DeviceRegKey = 0LL;
  DestinationString = 0LL;
  Data = (*((_DWORD *)DeviceExtension + 446) >> 3) & 1;
  if ( IoOpenDeviceRegistryKey(*DeviceExtension, 1u, 0x1F0000u, &DeviceRegKey) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &Data, 4u);
    ZwClose(DeviceRegKey);
  }
  IoFreeWorkItem(Context);
}
