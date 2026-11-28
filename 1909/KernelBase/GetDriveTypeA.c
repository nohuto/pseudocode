/*
 * XREFs of GetDriveTypeA @ 0x180056430
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18002B640 (GetVolumePathNameInternalW.c)
 * Callees:
 *     GetDriveTypeW @ 0x18002CA30 (GetDriveTypeW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057E54 (Basep8BitStringToDynamicUnicodeString.c)
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
{
  LPCSTR v1; // rbx
  UINT DriveTypeW; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpRootPathName;
  if ( lpRootPathName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpRootPathName) )
      return 1;
    lpRootPathName = (LPCSTR)UnicodeString.Buffer;
  }
  DriveTypeW = GetDriveTypeW((LPCWSTR)lpRootPathName);
  if ( v1 )
    RtlFreeUnicodeString(&UnicodeString);
  return DriveTypeW;
}
