/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x18052A02C
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x18052A380 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError_0 @ 0x18010722D (GetLastError_0.c)
 *     SetFileAttributesW_0 @ 0x18010724C (SetFileAttributesW_0.c)
 *     RemoveDirectoryW_0 @ 0x180107258 (RemoveDirectoryW_0.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::DeleteDirectory(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  DWORD LastError_0; // ebx

  LastError_0 = 0;
  if ( !RemoveDirectoryW_0(a2) )
  {
    LastError_0 = GetLastError_0();
    if ( LastError_0 == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW_0(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW_0(a2) )
        return 0;
      else
        return GetLastError_0();
    }
  }
  return LastError_0;
}
