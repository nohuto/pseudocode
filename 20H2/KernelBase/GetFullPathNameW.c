/*
 * XREFs of GetFullPathNameW @ 0x18003A1E0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x180036DB8 (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x180039CF0 (CreateDirectoryW.c)
 *     PathSearchAndQualifyW @ 0x180058B60 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 *     GetFullPath @ 0x1800E61D0 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800E6290 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
