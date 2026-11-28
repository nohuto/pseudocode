/*
 * XREFs of IppRegQueryDwordValue @ 0x1C02292D0
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3DE0 (IppStartProtocolManager.c)
 *     IppInitializeProtocolSettings @ 0x1C00C3FD4 (IppInitializeProtocolSettings.c)
 *     IppStartBatching @ 0x1C00C4C64 (IppStartBatching.c)
 *     IppStartRouteManager @ 0x1C00DFB60 (IppStartRouteManager.c)
 *     Ipv6ReloadRegistryConfig @ 0x1C00E4C0C (Ipv6ReloadRegistryConfig.c)
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

NTSTATUS __fastcall IppRegQueryDwordValue(PCWSTR SourceString, PCWSTR a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[128]; // [rsp+80h] [rbp-80h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    v7 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValueFullInformation,
           KeyValueInformation,
           0x200u,
           &ResultLength);
    if ( v7 >= 0 )
    {
      if ( KeyValueInformation[1] == 4 )
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
      else
        v7 = -1073741776;
    }
    ZwClose(KeyHandle);
    return v7;
  }
  return result;
}
