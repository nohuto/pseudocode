/*
 * XREFs of _IsDecendantOfKnownFolders @ 0x18001E080
 * Callers:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18001DD60 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180037A90 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsDecendantOfKnownFolders(LPCWCH lpString1)
{
  BOOL v1; // esi
  unsigned int v3; // edi
  char v4; // bl
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_18067B9A8 + v3, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v4 = PathComparePaths(ppszPath, lpString1);
      CoTaskMemFree(ppszPath);
      v1 = (v4 & 8) != 0;
    }
    ++v3;
  }
  while ( !v1 );
  return v1;
}
