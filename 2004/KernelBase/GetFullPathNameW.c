/*
 * XREFs of GetFullPathNameW @ 0x1800077A0
 * Callers:
 *     PathSearchAndQualifyW @ 0x1800065C0 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x180007E90 (CreateProcessInternalW.c)
 *     GetVolumePathNameInternalW @ 0x180028DAC (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x180033100 (CreateDirectoryW.c)
 *     GetFullPath @ 0x1800C3F70 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800C4030 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
