/*
 * XREFs of sub_1800D7354 @ 0x1800D7354
 * Callers:
 *     sub_1800D72A0 @ 0x1800D72A0 (sub_1800D72A0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D7354(__int64 a1, __int64 a2, PSECURITY_DESCRIPTOR *a3)
{
  BOOL Version; // eax
  const wchar_t *v6; // r8
  int v7; // ebx
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-348h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+150h] [rbp-228h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    Version = VersionInformation.dwPlatformId == 2 && VersionInformation.dwMajorVersion >= 6;
  *a3 = 0LL;
  v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)";
  if ( !Version )
    v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
  v7 = sub_180056860((char *)StringSecurityDescriptor, 260LL, (const char *)v6, 1048577LL, a1);
  if ( v7 >= 0 && !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, a3, 0LL) )
    return (unsigned int)sub_180036360();
  return (unsigned int)v7;
}
