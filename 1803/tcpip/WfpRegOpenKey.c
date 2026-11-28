/*
 * XREFs of WfpRegOpenKey @ 0x1C01441E8
 * Callers:
 *     WfpAleGetRegistryConfig @ 0x1C0127064 (WfpAleGetRegistryConfig.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C0137E18 (WfpAleBfeWatchDogInitalize.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  __int64 v4; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0LL;
  *a3 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v6 != -1073741772 )
  {
    if ( v6 )
      v4 = WfpReportSysErrorAsNtStatus(v7, (int)"ZwOpenKey", v6);
    else
      *a3 = 1;
    if ( v4 )
      WfpReportError(v4, (int)"WfpRegOpenKey");
  }
  return v4;
}
