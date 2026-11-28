/*
 * XREFs of AccessCheckByTypeResultListAndAuditAlarmByHandleW @ 0x1800FE8A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeResultListAndAuditAlarmByHandleW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        HANDLE ClientToken,
        LPCWSTR ObjectTypeName,
        LPCWSTR ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID PrincipalSelfSid,
        DWORD DesiredAccess,
        AUDIT_EVENT_TYPE AuditType,
        DWORD Flags,
        POBJECT_TYPE_LIST ObjectTypeList,
        DWORD ObjectTypeListLength,
        PGENERIC_MAPPING GenericMapping,
        BOOL ObjectCreation,
        LPDWORD GrantedAccessList,
        LPDWORD AccessStatusList,
        LPBOOL pfGenerateOnClose)
{
  NTSTATUS *v20; // rbx
  int v21; // eax
  __int64 v23; // rdi
  ULONG v24; // eax
  BOOLEAN GenerateOnClose[8]; // [rsp+90h] [rbp-48h] BYREF
  _UNICODE_STRING v26; // [rsp+98h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-30h] BYREF
  _UNICODE_STRING SubsystemNamea; // [rsp+B8h] [rbp-20h] BYREF

  GenerateOnClose[0] = 0;
  RtlInitUnicodeString(&SubsystemNamea, SubsystemName);
  RtlInitUnicodeString(&DestinationString, ObjectTypeName);
  RtlInitUnicodeString(&v26, ObjectName);
  v20 = (NTSTATUS *)AccessStatusList;
  v21 = NtAccessCheckByTypeResultListAndAuditAlarmByHandle(
          &SubsystemNamea,
          HandleId,
          ClientToken,
          &DestinationString,
          &v26,
          SecurityDescriptor,
          PrincipalSelfSid,
          DesiredAccess,
          AuditType,
          Flags,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          ObjectCreation,
          GrantedAccessList,
          (PNTSTATUS)AccessStatusList,
          GenerateOnClose);
  *pfGenerateOnClose = GenerateOnClose[0];
  if ( v21 >= 0 )
  {
    if ( ObjectTypeListLength )
    {
      v23 = ObjectTypeListLength;
      do
      {
        if ( *v20 )
          v24 = RtlNtStatusToDosError(*v20);
        else
          v24 = 0;
        *v20++ = v24;
        --v23;
      }
      while ( v23 );
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v21);
    return 0;
  }
}
