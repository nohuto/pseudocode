/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800E5260
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800E5570 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     SetFileAttributesW @ 0x1800784F0 (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x18007B510 (RemoveDirectoryW.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::DeleteDirectory(__int64 a1, const WCHAR *a2, _DWORD *a3)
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
