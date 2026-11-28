/*
 * XREFs of IppRegQueryDwordValue @ 0x1C0210970
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C0144AB4 (IppInitializeProtocolSettings.c)
 *     IppStartProtocolManager @ 0x1C0144F30 (IppStartProtocolManager.c)
 *     IppStartRouteManager @ 0x1C01507B0 (IppStartRouteManager.c)
 *     IppStartBatching @ 0x1C01627F4 (IppStartBatching.c)
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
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
