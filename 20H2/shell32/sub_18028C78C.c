/*
 * XREFs of sub_18028C78C @ 0x18028C78C
 * Callers:
 *     sub_18021D614 @ 0x18021D614 (sub_18021D614.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18028C78C()
{
  int v0; // eax
  unsigned int v1; // ebx
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+44h] [rbp-14h] BYREF

  v0 = dword_1806DB5B8;
  v1 = 0;
  if ( !dword_1806DB5B8 )
  {
    v3 = 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", L"SystemSetupInProgress", 0x18u, 0LL, &v4, &v3)
      || (v0 = 1, v4 != 1) )
    {
      v0 = 2;
    }
    dword_1806DB5B8 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
