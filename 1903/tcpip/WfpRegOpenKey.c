/*
 * XREFs of WfpRegOpenKey @ 0x1C00A926C
 * Callers:
 *     WfpAleGetRegistryConfig @ 0x1C00A9138 (WfpAleGetRegistryConfig.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C00A9344 (WfpAleBfeWatchDogInitalize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, PCWSTR SourceString, _DWORD *a3)
{
  __int64 v6; // rsi
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  v6 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *a3 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  v7 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v7 != -1073741772 )
  {
    if ( v7 )
      v6 = WfpReportSysErrorAsNtStatus(v8, (int)"ZwOpenKey", v7);
    else
      *a3 = 1;
    if ( v6 )
      WfpReportError(v6, (int)"WfpRegOpenKey");
  }
  return v6;
}
