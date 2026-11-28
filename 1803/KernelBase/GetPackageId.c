/*
 * XREFs of GetPackageId @ 0x1800CF610
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageFullName @ 0x180026AA0 (GetPackageFullName.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CE2EC (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 */

LONG __stdcall GetPackageId(HANDLE hProcess, UINT32 *bufferLength, BYTE *buffer)
{
  LONG result; // eax
  unsigned __int16 **v6; // r9
  UINT32 packageFullNameLength[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR packageFullName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !hProcess || !bufferLength || *bufferLength && !buffer )
    return 87;
  packageFullNameLength[0] = 128;
  result = GetPackageFullName(hProcess, packageFullNameLength, packageFullName);
  if ( !result )
    return ReservedForLocalUse::PackageIdFullFromFullNameInternal(
             (ReservedForLocalUse *)packageFullName,
             (unsigned __int16 *)bufferLength,
             (struct PACKAGE_ID *)buffer,
             v6);
  return result;
}
