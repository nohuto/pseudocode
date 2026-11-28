/*
 * XREFs of SHDeleteFilePidl @ 0x180152380
 * Callers:
 *     Win32DeleteFile @ 0x1801526C0 (Win32DeleteFile.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x1801E309C (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1803B84F0 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804211B0 (-DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 */

__int64 __fastcall SHDeleteFilePidl(LPCWSTR lpFileName)
{
  unsigned int v2; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = DeleteFileW(lpFileName);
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
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1
      || (FileAttributesW & 1) == 0
      || !SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
    {
LABEL_13:
      SetLastError(0x20u);
      return v2;
    }
    v2 = DeleteFileW(lpFileName);
    v6 = RtlGetLastNtStatus();
    if ( !v2 )
    {
      if ( v6 != -1073741535 )
        return v2;
      goto LABEL_13;
    }
  }
LABEL_4:
  if ( !(unsigned int)IsNotifySuspended() )
    SHChangeNotify(4, 5u, lpFileName, 0LL);
  return v2;
}
