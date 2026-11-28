/*
 * XREFs of GetVersionExA @ 0x180068EC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     GetVersionExW @ 0x180068FD0 (GetVersionExW.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
{
  bool v2; // zf
  CHAR *szCSDVersion; // rbx
  int v5; // eax
  _STRING v6; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v9; // [rsp+154h] [rbp+54h]
  __int16 v10; // [rsp+156h] [rbp+56h]
  __int16 v11; // [rsp+158h] [rbp+58h]
  char v12; // [rsp+15Ah] [rbp+5Ah]
  char v13; // [rsp+15Bh] [rbp+5Bh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  if ( ((lpVersionInformation->dwOSVersionInfoSize - 148) & 0xFFFFFFF7) != 0 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else
  {
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) )
    {
      v2 = lpVersionInformation->dwOSVersionInfoSize == 156;
      lpVersionInformation->dwMajorVersion = VersionInformation.dwMajorVersion;
      lpVersionInformation->dwMinorVersion = VersionInformation.dwMinorVersion;
      lpVersionInformation->dwBuildNumber = VersionInformation.dwBuildNumber;
      lpVersionInformation->dwPlatformId = VersionInformation.dwPlatformId;
      if ( v2 )
      {
        LOWORD(lpVersionInformation[1].dwOSVersionInfoSize) = v9;
        HIWORD(lpVersionInformation[1].dwOSVersionInfoSize) = v10;
        LOWORD(lpVersionInformation[1].dwMajorVersion) = v11;
        BYTE2(lpVersionInformation[1].dwMajorVersion) = v12;
        HIBYTE(lpVersionInformation[1].dwMajorVersion) = v13;
      }
      szCSDVersion = lpVersionInformation->szCSDVersion;
      if ( !VersionInformation.szCSDVersion[0] )
      {
        *szCSDVersion = 0;
        return 1;
      }
      v6.Buffer = szCSDVersion;
      *(_DWORD *)&v6.Length = 0x800000;
      RtlInitUnicodeString(&DestinationString, VersionInformation.szCSDVersion);
      v5 = RtlUnicodeStringToAnsiString(&v6, &DestinationString, 0);
      if ( v5 >= 0 )
        return 1;
      BaseSetLastNTError(v5);
    }
  }
  return 0;
}
