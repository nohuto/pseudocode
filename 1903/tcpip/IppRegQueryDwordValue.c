/*
 * XREFs of IppRegQueryDwordValue @ 0x1C022BD10
 * Callers:
 *     IppStartProtocolManager @ 0x1C009D0B0 (IppStartProtocolManager.c)
 *     IppInitializeProtocolSettings @ 0x1C009D25C (IppInitializeProtocolSettings.c)
 *     IppStartBatching @ 0x1C009DD44 (IppStartBatching.c)
 *     IppStartRouteManager @ 0x1C00D1010 (IppStartRouteManager.c)
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

NTSTATUS __fastcall IppRegQueryDwordValue(PCWSTR SourceString, PCWSTR a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[128]; // [rsp+80h] [rbp-80h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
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
