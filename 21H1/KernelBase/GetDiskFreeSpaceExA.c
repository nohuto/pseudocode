/*
 * XREFs of GetDiskFreeSpaceExA @ 0x180109EA0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180031888 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskFreeSpaceExW @ 0x180071060 (GetDiskFreeSpaceExW.c)
 */

BOOL __stdcall GetDiskFreeSpaceExA(
        LPCSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  const CHAR *v5; // rdx
  BOOL result; // eax
  BOOL DiskFreeSpace; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v5 = "\\";
  if ( lpDirectoryName )
    v5 = lpDirectoryName;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, v5);
  if ( result )
  {
    DiskFreeSpace = GetDiskFreeSpaceExW(
                      UnicodeString.Buffer,
                      lpFreeBytesAvailableToCaller,
                      lpTotalNumberOfBytes,
                      lpTotalNumberOfFreeBytes);
    RtlFreeUnicodeString(&UnicodeString);
    return DiskFreeSpace;
  }
  return result;
}
