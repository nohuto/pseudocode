/*
 * XREFs of ObjectOpenAuditAlarmW @ 0x180001EF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall ObjectOpenAuditAlarmW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        LPWSTR ObjectTypeName,
        LPWSTR ObjectName,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        DWORD GrantedAccess,
        PPRIVILEGE_SET Privileges,
        BOOL ObjectCreation,
        BOOL AccessGranted,
        LPBOOL GenerateOnClose)
{
  NTSTATUS v14; // eax
  _UNICODE_STRING ObjectNamea; // [rsp+60h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-28h] BYREF
  _UNICODE_STRING SubsystemNamea; // [rsp+80h] [rbp-18h] BYREF
  LPVOID HandleIda; // [rsp+A8h] [rbp+10h] BYREF

  HandleIda = HandleId;
  RtlInitUnicodeString(&SubsystemNamea, SubsystemName);
  RtlInitUnicodeString(&DestinationString, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v14 = NtOpenObjectAuditAlarm(
          &SubsystemNamea,
          &HandleIda,
          &DestinationString,
          &ObjectNamea,
          pSecurityDescriptor,
          ClientToken,
          DesiredAccess,
          GrantedAccess,
          Privileges,
          ObjectCreation,
          AccessGranted,
          (PBOOLEAN)GenerateOnClose);
  if ( v14 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v14);
  return 0;
}
