/*
 * XREFs of ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x18005CDBC
 * Callers:
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x18005D6F4 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x18005D784 (-ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

bool __fastcall IsWindowsVersionOrGreaterEx()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rax
  ULONGLONG v2; // rax
  DWORDLONG v3; // rax
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.wServicePackMajor = 0;
  *(_DWORD *)&VersionInformation.wServicePackMinor = 0;
  *(_WORD *)&VersionInformation.wProductType = 0;
  v0 = VerSetConditionMask(0LL, 2u, 3u);
  v1 = VerSetConditionMask(v0, 1u, 3u);
  v2 = VerSetConditionMask(v1, 0x20u, 3u);
  v3 = VerSetConditionMask(v2, 4u, 3u);
  *(_QWORD *)&VersionInformation.dwMajorVersion = 10LL;
  VersionInformation.wServicePackMajor = 0;
  VersionInformation.dwBuildNumber = 17000;
  return VerifyVersionInfoW(&VersionInformation, 0x27u, v3);
}
