/*
 * XREFs of sub_180588704 @ 0x180588704
 * Callers:
 *     sub_1804500B4 @ 0x1804500B4 (sub_1804500B4.c)
 *     sub_18058801C @ 0x18058801C (sub_18058801C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_180588704(char *a1, __int64 a2)
{
  __int64 v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  DWORD dwMinorVersion; // [rsp+20h] [rbp-148h]
  DWORD dwBuildNumber; // [rsp+28h] [rbp-140h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+0h]

  VersionInformation.dwOSVersionInfoSize = 276;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( !GetVersionExW(&VersionInformation) )
    return sub_1801BB418((int)retaddr, 237, (int)"shell\\lib\\webdavutil\\webdavutil.cpp", v4);
  dwBuildNumber = VersionInformation.dwBuildNumber;
  dwMinorVersion = VersionInformation.dwMinorVersion;
  v6 = sub_180056860(
         a1,
         a2,
         (const char *)L"User-Agent: non-browser; (Windows NT %d.%d.%d)\r\n",
         VersionInformation.dwMajorVersion,
         dwMinorVersion,
         dwBuildNumber,
         *(_QWORD *)&VersionInformation.dwOSVersionInfoSize);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 238, (int)"shell\\lib\\webdavutil\\webdavutil.cpp", v6);
  return v7;
}
