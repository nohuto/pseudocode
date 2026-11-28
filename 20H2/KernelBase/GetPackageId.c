/*
 * XREFs of GetPackageId @ 0x180008280
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageFullName @ 0x1800081B0 (GetPackageFullName.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180008314 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

LONG __stdcall GetPackageId(HANDLE hProcess, UINT32 *bufferLength, BYTE *buffer)
{
  LONG result; // eax
  unsigned __int8 *v6; // r9
  UINT32 packageFullNameLength[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR packageFullName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !hProcess || !bufferLength || *bufferLength && !buffer )
    return 87;
  packageFullNameLength[0] = 128;
  result = GetPackageFullName(hProcess, packageFullNameLength, packageFullName);
  if ( !result )
    return ReservedForLocalUse::PackageIdFullFromFullNameInternal(
             (ReservedForLocalUse *)packageFullName,
             (const unsigned __int16 *)bufferLength,
             (unsigned int *)buffer,
             v6);
  return result;
}
