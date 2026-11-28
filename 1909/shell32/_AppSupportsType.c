/*
 * XREFs of _AppSupportsType @ 0x18025D76C
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18001FD8C (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1802060EC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

_BOOL8 __fastcall AppSupportsType(HKEY a1, const unsigned __int16 *a2)
{
  BOOL v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  if ( !RegOpenKeyExW(a1, L"SupportedTypes", 0, 0x20019u, &hKey) )
  {
    v3 = SHRegValueExists(hKey, a2, 0LL);
    RegCloseKey(hKey);
  }
  return v3;
}
