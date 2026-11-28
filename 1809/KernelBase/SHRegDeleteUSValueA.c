/*
 * XREFs of SHRegDeleteUSValueA @ 0x1800C0880
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800C059C (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 */

LSTATUS __stdcall SHRegDeleteUSValueA(HUSKEY hUSKey, LPCSTR pszValue, SHREGDEL_FLAGS delRegFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( MultiByteToWideChar(0, 0, pszValue, -1, WideCharStr, 256) )
    return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, WideCharStr, delRegFlags, 0);
  else
    return GetLastError();
}
