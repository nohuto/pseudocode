/*
 * XREFs of GetDriveTypeA @ 0x18006E6D0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x180037024 (GetVolumePathNameInternalW.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800340DC (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDriveTypeW @ 0x180035EC0 (GetDriveTypeW.c)
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
{
  LPCSTR v1; // rbx
  UINT DriveTypeW; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpRootPathName;
  if ( lpRootPathName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpRootPathName) )
      return 1;
    lpRootPathName = (LPCSTR)UnicodeString.Buffer;
  }
  DriveTypeW = GetDriveTypeW((LPCWSTR)lpRootPathName);
  if ( v1 )
    RtlFreeUnicodeString(&UnicodeString);
  return DriveTypeW;
}
