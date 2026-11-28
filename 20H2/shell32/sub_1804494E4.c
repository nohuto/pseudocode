/*
 * XREFs of sub_1804494E4 @ 0x1804494E4
 * Callers:
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_1804494E4()
{
  int v0; // eax
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = dword_1806DBC60;
  if ( !dword_1806DBC60 )
  {
    v2 = 0;
    if ( sub_180068D9C(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"MoveSecurityAttributes",
           &v2) < 0
      || (v0 = 2, v2) )
    {
      v0 = 1;
    }
    dword_1806DBC60 = v0;
  }
  return v0 == 1;
}
