/*
 * XREFs of Win32DeleteFile_0 @ 0x1801B516C
 * Callers:
 *     Win32DeleteFile @ 0x1801B5520 (Win32DeleteFile.c)
 *     sub_18025899C @ 0x18025899C (sub_18025899C.c)
 *     sub_180444FEC @ 0x180444FEC (sub_180444FEC.c)
 *     sub_1804B98B0 @ 0x1804B98B0 (sub_1804B98B0.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 */

BOOL __stdcall Win32DeleteFile_0(PCWSTR pszPath)
{
  BOOL v2; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = DeleteFileW(pszPath);
  if ( !v2 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus == -1073741738 )
    {
      v2 = 1;
      goto LABEL_4;
    }
    if ( LastNtStatus != -1073741535 )
      return v2;
    FileAttributesW = GetFileAttributesW(pszPath);
    if ( FileAttributesW == -1
      || (FileAttributesW & 1) == 0
      || !SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFE) )
    {
LABEL_13:
      SetLastError(0x20u);
      return v2;
    }
    v2 = DeleteFileW(pszPath);
    v6 = RtlGetLastNtStatus();
    if ( !v2 )
    {
      if ( v6 != -1073741535 )
        return v2;
      goto LABEL_13;
    }
  }
LABEL_4:
  if ( !(unsigned int)SHCORE_284() )
    SHChangeNotify(4, 5u, pszPath, 0LL);
  return v2;
}
