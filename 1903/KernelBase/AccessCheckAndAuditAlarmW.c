/*
 * XREFs of AccessCheckAndAuditAlarmW @ 0x180070B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckAndAuditAlarmW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        LPWSTR ObjectTypeName,
        LPWSTR ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        DWORD DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        BOOL ObjectCreation,
        LPDWORD GrantedAccess,
        LPBOOL AccessStatus,
        LPBOOL pfGenerateOnClose)
{
  int v14; // eax
  NTSTATUS v15; // ecx
  BOOLEAN GenerateOnClose[4]; // [rsp+68h] [rbp-21h] BYREF
  NTSTATUS v18; // [rsp+6Ch] [rbp-1Dh] BYREF
  _UNICODE_STRING ObjectNamea; // [rsp+70h] [rbp-19h] BYREF
  _UNICODE_STRING ObjectTypeNamea; // [rsp+80h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp+7h] BYREF

  GenerateOnClose[0] = 0;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ObjectTypeNamea, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v14 = NtAccessCheckAndAuditAlarm(
          &DestinationString,
          HandleId,
          &ObjectTypeNamea,
          &ObjectNamea,
          SecurityDescriptor,
          DesiredAccess,
          GenericMapping,
          ObjectCreation,
          GrantedAccess,
          &v18,
          GenerateOnClose);
  *pfGenerateOnClose = GenerateOnClose[0];
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    return 0;
  }
  else
  {
    v15 = v18;
    if ( v18 < 0 )
    {
      *AccessStatus = 0;
      BaseSetLastNTError(v15);
    }
    else
    {
      *AccessStatus = 1;
    }
    return 1;
  }
}
