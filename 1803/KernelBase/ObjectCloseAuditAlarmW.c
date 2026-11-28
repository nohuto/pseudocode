/*
 * XREFs of ObjectCloseAuditAlarmW @ 0x1800037B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall ObjectCloseAuditAlarmW(LPCWSTR SubsystemName, LPVOID HandleId, BOOL GenerateOnClose)
{
  BOOLEAN v4; // bl
  NTSTATUS v5; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = GenerateOnClose;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  v5 = NtCloseObjectAuditAlarm(&DestinationString, HandleId, v4);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v5);
  return 0;
}
