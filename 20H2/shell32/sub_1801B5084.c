/*
 * XREFs of sub_1801B5084 @ 0x1801B5084
 * Callers:
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1801B5254 @ 0x1801B5254 (sub_1801B5254.c)
 */

__int64 __fastcall sub_1801B5084(LPCWSTR lpFileName)
{
  unsigned int v2; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = sub_1801B5254(lpFileName);
  if ( !v2 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus != -1073741738 )
    {
      if ( LastNtStatus != -1073741535 )
        return v2;
      FileAttributesW = GetFileAttributesW(lpFileName);
      if ( FileAttributesW != -1 && (FileAttributesW & 1) != 0 )
      {
        if ( SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
          v2 = sub_1801B5254(lpFileName);
        v6 = RtlGetLastNtStatus();
        if ( v2 )
          goto LABEL_4;
        if ( v6 != -1073741535 )
          return v2;
      }
      SetLastError(0x20u);
      return v2;
    }
    v2 = 1;
  }
LABEL_4:
  if ( !(unsigned int)SHCORE_284() )
    SHChangeNotify(4, 5u, lpFileName, 0LL);
  return v2;
}
