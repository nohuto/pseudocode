/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x1805545B4
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180554900 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     WINRT_GetLastError @ 0x180112E6F (WINRT_GetLastError.c)
 *     SetFileAttributesW_0 @ 0x180112E8C (SetFileAttributesW_0.c)
 *     RemoveDirectoryW_0 @ 0x180112E98 (RemoveDirectoryW_0.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::DeleteDirectory(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  DWORD LastError; // ebx

  LastError = 0;
  if ( !RemoveDirectoryW_0(a2) )
  {
    LastError = WINRT_GetLastError();
    if ( LastError == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW_0(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW_0(a2) )
        return 0;
      else
        return WINRT_GetLastError();
    }
  }
  return LastError;
}
