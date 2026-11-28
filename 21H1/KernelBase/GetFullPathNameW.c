/*
 * XREFs of GetFullPathNameW @ 0x180007700
 * Callers:
 *     PathSearchAndQualifyW @ 0x1800065C0 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     GetVolumePathNameInternalW @ 0x18002899C (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x180032CF0 (CreateDirectoryW.c)
 *     GetFullPath @ 0x1800C3F50 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800C4010 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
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
