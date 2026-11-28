/*
 * XREFs of GetFullPathNameW @ 0x180028D20
 * Callers:
 *     CreateDirectoryW @ 0x18002AB50 (CreateDirectoryW.c)
 *     GetVolumePathNameInternalW @ 0x18002B640 (GetVolumePathNameInternalW.c)
 *     PathSearchAndQualifyW @ 0x180056690 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 *     GetFullPath @ 0x1800BC398 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800BC450 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
