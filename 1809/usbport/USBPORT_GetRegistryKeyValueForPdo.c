/*
 * XREFs of USBPORT_GetRegistryKeyValueForPdo @ 0x1C001B890
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018828 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 *     USBPORT_InitStateVars @ 0x1C001A654 (USBPORT_InitStateVars.c)
 *     USBPORT_GetHcFlavor @ 0x1C001AC7C (USBPORT_GetHcFlavor.c)
 *     USBPORT_SelectiveSuspendRegistry @ 0x1C001ADC4 (USBPORT_SelectiveSuspendRegistry.c)
 *     USBPORT_StartDevice @ 0x1C001AE28 (USBPORT_StartDevice.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x1C0033654 (USBPORT_GetHcFlavor_FromACPI.c)
 * Callees:
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_GetRegistryKeyValueForPdo(
        void *a1,
        _DEVICE_OBJECT *a2,
        char a3,
        const WCHAR *a4,
        SIZE_T NumberOfBytes,
        void *a6,
        size_t Size)
{
  int v7; // r10d
  unsigned int v9; // ecx
  size_t v10; // rsi
  unsigned int v11; // eax
  ULONG v13; // edx
  NTSTATUS v14; // edi
  unsigned int v15; // ebp
  unsigned int *PoolWithTag; // rax
  unsigned int *v17; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp+8h] BYREF

  DeviceRegKey = a1;
  v7 = -1;
  if ( (unsigned int)NumberOfBytes >= 0xFFFFFFE8 )
    return 3221225621LL;
  v9 = NumberOfBytes + 24;
  v10 = (unsigned int)Size;
  v11 = NumberOfBytes + 24 + Size;
  if ( v9 + (unsigned int)Size >= v9 )
    v7 = NumberOfBytes + 24 + Size;
  LODWORD(NumberOfBytes) = v7;
  if ( v11 < v9 )
    return 3221225621LL;
  v13 = 2;
  if ( !a3 )
    v13 = 1;
  v14 = IoOpenDeviceRegistryKey(a2, v13, 0x1F0000u, &DeviceRegKey);
  if ( v14 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a4);
    if ( (_DWORD)NumberOfBytes )
    {
      v15 = NumberOfBytes;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x70627375u);
      v17 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v15);
        v14 = ZwQueryValueKey(
                DeviceRegKey,
                &DestinationString,
                KeyValueFullInformation,
                v17,
                NumberOfBytes,
                (PULONG)&NumberOfBytes);
        if ( v14 >= 0 )
          memmove(a6, (char *)v17 + v17[2], v10);
        ExFreePoolWithTag(v17, 0x70627375u);
      }
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v14;
}
