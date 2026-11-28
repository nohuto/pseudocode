/*
 * XREFs of WfpRegGetUint32Value @ 0x1C00A91BC
 * Callers:
 *     WfpAleGetRegistryConfig @ 0x1C00A9138 (WfpAleGetRegistryConfig.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpRegGetUint32Value(HANDLE KeyHandle, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v10; // r8d
  const char *v11; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-148h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-140h] BYREF
  _DWORD KeyValueInformation[60]; // [rsp+50h] [rbp-128h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *a4 = 0;
  v5 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"SetNameOnSecureSocket");
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v8 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValueFullInformation,
         KeyValueInformation,
         0xF0u,
         &ResultLength);
  if ( v8 == -1073741772 )
    return v5;
  if ( v8 )
  {
    v10 = v8;
    v11 = "WFP_ERROR_NONE";
LABEL_5:
    v5 = WfpReportSysErrorAsNtStatus(v9, (int)v11, v10);
    goto LABEL_8;
  }
  if ( KeyValueInformation[1] != 4 )
  {
    v10 = -1073741776;
    v11 = "WfpRegGetUint32Value";
    goto LABEL_5;
  }
  *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
  *a4 = 1;
LABEL_8:
  if ( v5 )
    WfpReportError(v5, (int)"WfpRegGetUint32Value");
  return v5;
}
