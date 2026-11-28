/*
 * XREFs of BasepCloudFileCopy @ 0x1800484C4
 * Callers:
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x180048690 (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

__int64 __fastcall BasepCloudFileCopy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
  const wchar_t *v12; // [rsp+48h] [rbp-10h]

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v11 = 1179664;
  v12 = L"\\??\\UNC\\";
  *a9 = 1;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_CloudFileCopyOptimization__private_propertyCache,
    13324939,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0);
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  return 1LL;
}
