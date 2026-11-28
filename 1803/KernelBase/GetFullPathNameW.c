/*
 * XREFs of GetFullPathNameW @ 0x180038B20
 * Callers:
 *     GetVolumePathNameInternalW @ 0x180037024 (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x180038560 (CreateDirectoryW.c)
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 *     PathSearchAndQualifyW @ 0x180059BC0 (PathSearchAndQualifyW.c)
 *     GetFullPath @ 0x1800A6D0C (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800A6DC0 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
