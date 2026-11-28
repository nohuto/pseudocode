/*
 * XREFs of GetPackageId @ 0x1800756D0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075764 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     GetPackageFullName @ 0x1800758F0 (GetPackageFullName.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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
