/*
 * XREFs of sub_180106690 @ 0x180106690
 * Callers:
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 *     sub_1800E30D8 @ 0x1800E30D8 (sub_1800E30D8.c)
 *     sub_1800E3904 @ 0x1800E3904 (sub_1800E3904.c)
 *     sub_180106550 @ 0x180106550 (sub_180106550.c)
 *     sub_180106570 @ 0x180106570 (sub_180106570.c)
 *     sub_18010D170 @ 0x18010D170 (sub_18010D170.c)
 *     sub_180258214 @ 0x180258214 (sub_180258214.c)
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 *     sub_180271170 @ 0x180271170 (sub_180271170.c)
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_180350500 @ 0x180350500 (sub_180350500.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_1803C4318 @ 0x1803C4318 (sub_1803C4318.c)
 *     sub_1804D3090 @ 0x1804D3090 (sub_1804D3090.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180106690()
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
