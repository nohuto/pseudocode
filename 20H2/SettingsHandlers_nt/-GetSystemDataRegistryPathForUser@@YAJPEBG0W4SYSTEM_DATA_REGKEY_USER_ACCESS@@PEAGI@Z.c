/*
 * XREFs of ?GetSystemDataRegistryPathForUser@@YAJPEBG0W4SYSTEM_DATA_REGKEY_USER_ACCESS@@PEAGI@Z @ 0x1801C91EC
 * Callers:
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801205C0 (-GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetSystemDataRegistryPathForUser(__int64 a1, __int64 a2, __int64 a3, wchar_t *a4)
{
  return StringCchPrintfW(
           a4,
           260LL,
           L"%s\\%s\\%s\\%s",
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
           a1,
           L"AnyoneRead",
           &pszDefault);
}
