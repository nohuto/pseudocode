/*
 * XREFs of SetFileTime @ 0x180080030
 * Callers:
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800DC870 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

BOOL __stdcall SetFileTime(
        HANDLE hFile,
        const FILETIME *lpCreationTime,
        const FILETIME *lpLastAccessTime,
        const FILETIME *lpLastWriteTime)
{
  int v8; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-68h] BYREF
  _DWORD FileInformation[10]; // [rsp+40h] [rbp-58h] BYREF

  memset_0(FileInformation, 0, sizeof(FileInformation));
  if ( lpCreationTime )
  {
    FileInformation[0] = lpCreationTime->dwLowDateTime;
    FileInformation[1] = lpCreationTime->dwHighDateTime;
  }
  if ( lpLastAccessTime )
  {
    FileInformation[2] = lpLastAccessTime->dwLowDateTime;
    FileInformation[3] = lpLastAccessTime->dwHighDateTime;
  }
  if ( lpLastWriteTime )
  {
    FileInformation[4] = lpLastWriteTime->dwLowDateTime;
    FileInformation[5] = lpLastWriteTime->dwHighDateTime;
  }
  v8 = NtSetInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  if ( v8 >= 0 )
    return 1;
  BaseSetLastNTError(v8);
  return 0;
}
