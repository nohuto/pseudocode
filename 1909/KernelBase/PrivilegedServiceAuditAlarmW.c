/*
 * XREFs of PrivilegedServiceAuditAlarmW @ 0x1800F4AD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall PrivilegedServiceAuditAlarmW(
        LPCWSTR SubsystemName,
        LPCWSTR ServiceName,
        HANDLE ClientToken,
        PPRIVILEGE_SET Privileges,
        BOOL AccessGranted)
{
  int v8; // eax
  _UNICODE_STRING ServiceNamea; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ServiceNamea, ServiceName);
  v8 = NtPrivilegedServiceAuditAlarm(&DestinationString, &ServiceNamea, ClientToken, Privileges, AccessGranted);
  if ( v8 >= 0 )
    return 1;
  BaseSetLastNTError(v8);
  return 0;
}
