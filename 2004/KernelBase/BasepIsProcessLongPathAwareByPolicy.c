/*
 * XREFs of BasepIsProcessLongPathAwareByPolicy @ 0x180053E54
 * Callers:
 *     KernelbasePostInit @ 0x180053E10 (KernelbasePostInit.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180053F7C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

char BasepIsProcessLongPathAwareByPolicy()
{
  char v0; // bl
  char v1; // di
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp+37h] BYREF
  int v7; // [rsp+84h] [rbp+3Bh]
  int v8; // [rsp+88h] [rbp+3Fh]
  char v9; // [rsp+8Ch] [rbp+43h]

  v0 = 0;
  ObjectAttributes.Length = 48;
  v1 = 0;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"|~";
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
    return 0;
  if ( NtQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)&LongPathRegKeyValue,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x14u,
         &ResultLength) < 0 )
  {
    NtClose(KeyHandle);
    return 0;
  }
  if ( v7 == 4 && v8 == 4 )
    v1 = v9;
  NtClose(KeyHandle);
  if ( v1 )
    return 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey__private_reporting,
    6238530,
    0,
    0,
    (__int64)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0);
  return v0;
}
