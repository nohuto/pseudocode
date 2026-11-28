/*
 * XREFs of GetFullPathNameW @ 0x180028B40
 * Callers:
 *     CreateDirectoryW @ 0x18002A970 (CreateDirectoryW.c)
 *     GetVolumePathNameInternalW @ 0x18002B460 (GetVolumePathNameInternalW.c)
 *     PathSearchAndQualifyW @ 0x180055ED0 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 *     GetFullPath @ 0x1800BC8B8 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800BC970 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  NTSTATUS FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError((unsigned int)FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
