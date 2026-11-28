/*
 * XREFs of GetFullPathNameW @ 0x180048720
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18002E594 (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x18002EE00 (CreateDirectoryW.c)
 *     PathSearchAndQualifyW @ 0x180046730 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     GetFullPath @ 0x1800BDCEC (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800BDDB0 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
