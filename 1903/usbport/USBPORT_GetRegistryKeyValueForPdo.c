/*
 * XREFs of USBPORT_GetRegistryKeyValueForPdo @ 0x1C001B8A4
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018978 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 *     USBPORT_InitStateVars @ 0x1C001A69C (USBPORT_InitStateVars.c)
 *     USBPORT_GetHcFlavor @ 0x1C001ACC4 (USBPORT_GetHcFlavor.c)
 *     USBPORT_SelectiveSuspendRegistry @ 0x1C001ADE8 (USBPORT_SelectiveSuspendRegistry.c)
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x1C0033574 (USBPORT_GetHcFlavor_FromACPI.c)
 * Callees:
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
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
  unsigned int v8; // eax
  size_t v9; // rsi
  ULONG v11; // edx
  NTSTATUS v12; // edi
  unsigned int v13; // r14d
  unsigned int *PoolWithTag; // rax
  unsigned int *v15; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp+20h] BYREF

  DeviceRegKey = a1;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v8 = NumberOfBytes + 24;
  if ( (unsigned int)NumberOfBytes >= 0xFFFFFFE8 )
    return 3221225621LL;
  v9 = (unsigned int)Size;
  if ( v8 + (unsigned int)Size < v8 )
    return 3221225621LL;
  LODWORD(NumberOfBytes) = v8 + Size;
  v11 = 2;
  if ( !a3 )
    v11 = 1;
  v12 = IoOpenDeviceRegistryKey(a2, v11, 0x1F0000u, &DeviceRegKey);
  if ( v12 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a4);
    if ( (_DWORD)NumberOfBytes )
    {
      v13 = NumberOfBytes;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x70627375u);
      v15 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v13);
        v12 = ZwQueryValueKey(
                DeviceRegKey,
                &DestinationString,
                KeyValueFullInformation,
                v15,
                NumberOfBytes,
                (PULONG)&NumberOfBytes);
        if ( v12 >= 0 )
          memmove(a6, (char *)v15 + v15[2], v9);
        ExFreePoolWithTag(v15, 0x70627375u);
      }
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v12;
}
