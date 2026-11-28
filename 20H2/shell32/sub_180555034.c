/*
 * XREFs of sub_180555034 @ 0x180555034
 * Callers:
 *     sub_180555380 @ 0x180555380 (sub_180555380.c)
 * Callees:
 *     GetLastError @ 0x180112D3F (GetLastError.c)
 *     SetFileAttributesW @ 0x180112D5C (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x180112D68 (RemoveDirectoryW.c)
 */

__int64 __fastcall sub_180555034(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  DWORD LastError; // ebx

  LastError = 0;
  if ( !RemoveDirectoryW(a2) )
  {
    LastError = GetLastError();
    if ( LastError == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW(a2) )
        return 0;
      else
        return GetLastError();
    }
  }
  return LastError;
}
